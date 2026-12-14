# Easybox 904xDSL на OpenWrt 25.12

Ця тека — порт матеріалів репозиторію (скрипти + підтримка пристрою) з OpenWrt 21.02
на OpenWrt 25.12 (остання стабільна серія, на момент роботи — 25.12.6, ядро 6.12).

Пристрій: Arcadyan / Astoria **Easybox 904 xDSL (VGV952CJW33-E-IR)**.

## Що лежить у теці

| Шлях | Що це |
|---|---|
| `patches/0001-lantiq-xrx200-add-arcadyan-vgv952cjw33-e-ir.patch` | підтримка пристрою в дереві 25.12: Device Tree, рецепт образу, wiring для LAN/WAN і MAC |
| `configs/easybox-904xdsl-smp.config` | конфіг збірки SMP (2 ядра) |
| `configs/easybox-904xdsl-vpe.config` | конфіг збірки VPE (порт FXS / VoIP) |
| `feeds.conf` | фіди з тими самими пінами, що в 25.12.6 |
| `build.sh` | скрипт повної збірки |
| `scripts/` | перенесені скрипти пристрою (замінюють `../Scripts`) |
| `bin/` | готовий sysupgrade-образ для SMP-профілю з останньої збірки (v25.12.6) |
| `bin/tftp/` | initramfs-образ для першої прошивки через TFTP, у `bin/` його немає, щоб не плутати з sysupgrade |

## Що змінилось у 25.12 і як це враховано

1. **opkg → apk.** Усі скрипти з `opkg install/remove` переписані на `apk add/del`.
2. **Ядро 5.4 → 6.12.** Драйвер `gpio-export` вилучено з ядра, тому його вузли з DTS
   прибрано; виходи 74HC595 доступні напряму через gpio-чип. `flash_eraseall` замінено
   на `flash_erase`. Застарілі властивості `spi-gpio` (`gpio-sck`, `gpio-mosi`) замінено
   на `sck-gpios`, `mosi-gpios`.
3. **swconfig → DSA.** Мережа в lantiq/xrx200 тепер будується на DSA (`dsa-gswip`),
   пакета `swconfig` у 25.12 немає. Тому в DTS замість `lantiq,switch` описані DSA-порти,
   а в `02_network` пристрій отримує `lan1`..`lan4`/`wan` замість `eth0.1`/`eth0.2`.
   Скрипти, що згадували `eth0.2`, тепер використовують `wan` / `pppoe-wan`.
   Комутатор LAN-портів RTL8367RB підключено каскадом: порт 0 gswip (RGMII) → CPU-порт
   комутатора. Для цього в `patches-6.12` додано 7 патчів ядра (позначки `402`..`408`):
   частота MDIO, кадрування START_OP, 16-бітні адреси регістрів, підтримка RTL8367RB
   (chip ID 0x6000) у драйвері `rtl8365mb`, облік подвійного DSA-тега в MTU.
4. **SMP увімкнено в субтаргеті.** `CONFIG_MIPS_MT_SMP=y` уже стоїть у
   `target/linux/lantiq/xrx200/config-6.12`, окремі SMP-патчі з 21.02 більше не потрібні.
   Окремий образ `-smp` лишився лише як звична назва.
5. **Шляхи sysfs.** Скрипти `lcd-on`, `lcd-off`, `red-led-*`, `temp-show` більше не мають
   зашитих шляхів: пристрій шукається через `/sys/class/backlight`, `/sys/class/leds`,
   `/sys/class/hwmon`.

## Збірка

Потрібно: Linux, ~40 ГБ диска, пакети збірки OpenWrt (`build-essential`, `git`,
`python3`, `libncurses-dev`, `rsync`, `unzip`, `wget`, `cpio`).

```sh
cd OpenWrt-25.12
./build.sh prepare      # клон, патч, фіди, defconfig — швидко, без збірки
./build.sh build        # повна збірка (довго)
PROFILE=vpe ./build.sh build
```

Образи збираються в `<SRC>/bin/targets/lantiq/xrx200/`, копія лежить у `OpenWrt-25.12/bin/`.

### Перша прошивка зі стокової/21.02-прошивки

Стокова прошивка не приймає цей sysupgrade. Спершу завантаж initramfs-образ через u-boot
(консоль + TFTP), а вже з нього запиши sysupgrade:

```
setenv ipaddr 192.168.1.2
setenv serverip 192.168.1.10
tftpboot 0x80800000 openwrt-lantiq-xrx200-arcadyan_vgv952cjw33-e-ir-initramfs-kernel.bin
bootm 0x80800000
```

Після входу в OpenWrt (initramfs):

```sh
cd /tmp
tftp -g -r openwrt-lantiq-xrx200-arcadyan_vgv952cjw33-e-ir-squashfs-sysupgrade.bin 192.168.1.10
sysupgrade -n -F openwrt-lantiq-xrx200-arcadyan_vgv952cjw33-e-ir-squashfs-sysupgrade.bin
```

Заводський UBI має заголовок під цілу сторінку NAND (`vid_hdr_offset 2048`), а ядро
спершу чекало 512 (`vid_hdr_offset 512`), тому UBI не підключався і ядро панікувало на
`Unable to mount root fs`. Тепер у DTS стоїть властивість `no-subpage-writes`, ядро пише
цілими сторінками і підключає заводський UBI без форматування (`401-mtd-rawnand-xway-allow-disabling-subpage-writes.patch`).
Тому достатньо прошити сам sysupgrade-образ; окреме `ubiformat` більше не потрібне.

Далі прошивка робиться так само, як у старому README (`-n -F` витирає старий конфіг, він же
несумісний після переходу swconfig → DSA):

```sh
cd /tmp
sysupgrade -n -F openwrt-lantiq-xrx200-arcadyan_vgv952cjw33-e-ir-squashfs-sysupgrade.bin
# або для VPE
sysupgrade -n -F openwrt-lantiq-xrx200-arcadyan_vgv952cjw33-e-ir-vpe-squashfs-sysupgrade.bin
```

Скрипти ставляться в `/usr/bin` або `/etc` так само, як раніше.

## Що перевірено, а що ні

Перевірено:

- патч чисто застосовується до дерева OpenWrt **v25.12.6** (`git apply --check`);
- Device Tree компілюється (`cpp` + `dtc`, лише попередження, як у сусідніх плат);
- `./build.sh prepare` прогнано на дереві **v25.12.6**: патч застосовується, повторний
  запуск пише "already applied", фіди оновлюються, `make defconfig` проходить;
- обидва конфіги (`smp` і `vpe`) дають у `.config` свій пристрій:
  `CONFIG_TARGET_lantiq_xrx200_DEVICE_arcadyan_vgv952cjw33-e-ir(-vpe)=y`;
- усі скрипти проходять перевірку синтаксису `sh -n` (busybox ash).

- повна збірка **обох** профілів на v25.12.6 (ядро 6.12.112) пройшла без помилок
  (`./build.sh build` для `smp` і для `vpe`), образи лежать у `bin/`;
- у sysupgrade-образі є `kernel` (uImage) і `root` (squashfs), розмір ~13 МБ;
- у `vpe` образі є `kmod-ltq-tapi` і `kmod-ltq-vmmc` (версії під 6.12.112);
- на залізі ядро 6.12.112 стартує, знаходить NAND (16 розділів), USB, GPIO, VMMC;
  у логі завантаження була паніка `Unable to mount root fs` — у DTS не було `root=`.
  Командний рядок виправлено на
  `ubi.mtd=ubi ubi.block=0,rootfs root=/dev/ubiblock0_0 rootfstype=squashfs rootwait`
  (lantiq бере рядок лише з DTS: `CONFIG_MIPS_CMDLINE_FROM_DTB=y`);
- друга паніка: UBI не підключався (`bad VID header offset 2048, expected 512`) — ядро
  дозволяло запис підсторінками (мін. ввід/вивід 512 байт), а заводський UBI має заголовки
  під цілу сторінку (2048). Додано патч ядра
  `patches-6.12/401-mtd-rawnand-xway-allow-disabling-subpage-writes.patch` і властивість
  `no-subpage-writes` у DTS; у образі DTB містить цю властивість, ядро зібрано з патчем.

- образ із DSA-каскадом (RTL8367RB) прошито на роутер: ядро стартує, драйвер `rtl8365mb`
  піднімає комутатор, порти `lan1`..`lan4` працюють, зв'язок по мережі є. Тобто UBI,
  `rootfs` і LAN працюють на залізі.

**Не перевірено:**

- швидкість і дуплекс на кожному LAN-порту, а також WAN (окремо не міряні);
- запис образу в NAND перевірено лише на цьому роутері (Samsung 512 МБ SLC): образ
  записався і завантажився, інші варіанти NAND не перевірялися;
- LCD, тачпад і Wi-Fi у цих образах не працюють: їх драйвери лежать у фідах
  easybox904, які ще не портовані (п.1 нижче).

## Що ще треба доробити (за зростанням складності)

1. **Фіди easybox904.** `openwrt-feeds-easybox904-driver` (fbtft-драйвер ILI9341,
   `eb904_keypad`, Ralink `inic`) і `-minpkgset` (lcd4linux) зроблені під опkg і ядро 5.4.
   Їх треба оновити під apk і 6.12, інакше LCD, тачпад і Wi-Fi не працюють.
   У `feeds.conf` ці рядки закоментовані.
2. **RTL8367B.** LAN-порти Easybox 904 підключені до комутатора Realtek RTL8367RB, який
   сидить на RGMII-порту xrx200. У 21.02 ним керував `swconfig`; у 25.12 його немає, тому
   додано DSA-драйвер (патчі `402`..`408`, каскад двох DSA-комутаторів). Джерело цих
   патчів — незалежний порт на ядро 6.18: `https://git.disroot.org/jonas8b/easybox-904-xdsl-openwrt-patch`
   (адаптовано до 6.12: інші імена файлів, `mutex_init` замість `devm_mutex_init`).
   У попередньому образі цей порт був описаний як один `fixed-link` порт `lan`.
3. **DST/DRV у bootloader.** Скрипт `hacked-bootloader` перенесено (mtd-utils, перевірка
   завантаження, підтвердження), але сама процедура небезпечна і не тестувалась.
