# Easybox 904xDSL на OpenWrt 25.12

Ця тека — порт матеріалів репозиторію (скрипти + підтримка пристрою) з OpenWrt 21.02
на OpenWrt 25.12 (остання стабільна серія, на момент роботи — 25.12.6, ядро 6.12).

Пристрій: Arcadyan / Astoria **Easybox 904 xDSL (VGV952CJW33-E-IR)**.

## Що лежить у теці

| Шлях | Що це |
|---|---|
| `patches/0001-lantiq-xrx200-add-arcadyan-vgv952cjw33-e-ir.patch` | підтримка пристрою в дереві 25.12: Device Tree, рецепт образу, wiring для LAN/WAN і MAC, драйвер Wi-Fi (iNIC) і його прошивка |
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
5. **Wi-Fi через Ralink RT3883 iNIC.** Wi-Fi на цій платі — не PCI-карта, а окремий
   SoC Ralink RT3883, який сидить на порту 5 комутатора gswip (RGMII, `fixed-link`
   1000/full). Він виконує роль точки доступу власною прошивкою, а хост-драйвер лише
   надсилає йому кадри через Ethernet. Тому mac80211/hostapd не потрібні. Драйвер
   взято з `https://github.com/Quallenauge/ralink_inic` (коміт `de9a965`) і перенесено
   на 6.12: `set_fs()`/`mm_segment_t` прибрано (видалено в 5.19), локальний `crc32()`
   перейменовано на `inic_crc32()` (у ядрі є макрос `crc32`), `dev->dev_addr` тепер
   `const`, `task_struct->state` → `__state`, `do_exit()` у потоках замінено на `return`.
   Драйвер користується приватними wireless ioctl (`iwpriv set VLANID=66`), тому патч
   ядра `409-wireless-select-wext-priv.patch` вмикає `CONFIG_WEXT_PRIV` через `select`
   (у конфіг його не записати: символ без prompt). Пакети: `package/kernel/ralink_inic`
   (драйвер + init-скрипт `/etc/init.d/rt3883`) і `package/kernel/ralink_bin`
   (прошивка у `/lib/firmware/iNIC/RT3883`).

   Скидання iNIC робить GPIO 21 контролера VR9. Драйвер бере його номер як
   звичайний (глобальний) номер gpiolib, а той залежить від бази чипа. У 21.02 база
   була 462, тому там стояло `reset_gpio=483`. У 25.12 драйвер pinctrl реєструє чип
   з назвою `gpio-xway`, а база = 512 (`CONFIG_GPIOLIB_FASTPATH_LIMIT=512`). Тому
   init-скрипт рахує номер як `base + 21`, тобто 512 + 21 = **533**.

   Ще дві правки, без яких драйвер не працює:

   - WEXT-обробники реєструються тепер і в режимі AP. У джерелі це було під
     `#if defined(CONFIG_WIRELESS_EXT)` і лише для STA, тому `iwconfig` і `iwpriv`
     не бачили пристрій (`no wireless extensions`). Символ замінено на
     `CONFIG_WEXT_CORE`, а для AP додано свою таблицю приватних команд
     (`ap_privtab_i`).
   - Перед `insmod` скрипт ставить порту `wlan` MAC від `br-lan`. DSA дає цьому
     порту випадковий MAC з бітом multicast (`0a:...`), і тоді iNIC перестає
     відповідати на керуючі кадри (`timeout(2 secs): cmd=8be2 no response`).

   **Керуючий канал iNIC.** Господар посилає команду з номером `seq`, прошивка
   відповідає статусом `0x8008` і, якщо є дані, кадром `0x8007` (COPY_TO_USER) з
   тим самим `id` і `seq`. Було три помилки в драйвері, через які `iwpriv`
   глушив прошивку:

   - обгортки `iwhandler.c` кладуть дані або в `wrq->u.data.pointer`
     (kernel-буфер), або лишають його NULL, а драйвер робив `copy_to_user()` —
     звідси `ASSERT(user)` і порожній ESSID. Тепер драйвер розрізняє обидва
     випадки (`virt_addr_valid()`) і пише напряму в kernel-буфер;
   - повторна відправка йшла на будь-яку помилку (і на `-EOPNOTSUPP`). Тепер
     тільки на `-ETIMEDOUT`, а таймаут у `raconfig.c` повертає `-ETIMEDOUT`;
   - запит `SIOCGIWNAME` (`cmd 0x8b01`) глушив прошивку: після нього вона більше
     не відповідає на `set`. Драйвер відповідає на нього сам. Так само не
     пересилаються `SIOCGIWFREQ`, `SIOCGIWMODE`, `SIOCGIWESSID`, `SIOCGIWAP`,
     `SIOCGIWENCODE` і статистика.

   Перевірено 15.12 на залізі: 30 `iwpriv set Channel=N` підряд і ще 20 після
   трьох `iwconfig` — усі `rc=0`, у `dmesg` жодного `timeout`. Раніше iNIC
   замовкав назавжди після першого ж читання і лікувався лише перезавантаженням.
   Init-скрипт усе одно не посилає `iwpriv`: прошивка бере SSID, канал і
   `WDS_VLAN_ID=66` з `iNIC_ap.dat`.

   **Два режими, налаштування з LuCI.** Для iNIC є дві прошивки: точка доступу
   (`iNIC_ap.bin`) і клієнт (`iNIC_sta.bin`). Драйвер вантажиться з `mode=ap`
   або `mode=sta`. SSID, пароль, шифрування, канал і режим лежать у
   `/etc/config/inic`; у LuCI це сторінка **Network → Wi-Fi (iNIC)**
   (пакет `package/luci-app-inic`). При старті `/etc/init.d/rt3883` бере
   шаблони з `/usr/share/inic`, підставляє значення з UCI і пише готовий
   профіль у `/lib/firmware/iNIC/RT3883` (`iNIC_ap.dat` + `iNIC_ap1.dat` або
   `iNIC_sta.dat` + `iNIC_sta1.dat`). `iwpriv` для цього не потрібен.

   - Файл `iNIC_sta1.dat` обов'язковий: драйвер просить його для другого
     інтерфейсу `wl010`. Без нього завантаження прошивки падає з
     `ERROR! can't get target's MAC address, boot fail`.
   - Клієнт без моста: `wl000` стає інтерфейсом `wwan` (DHCP), його додано в
     зону `wan` фаєрвола, роутер робить NAT і лишає свою LAN. Галочка
     «Bridge to LAN» кладе `wl000` у `br-lan`.
   - Пароля Wi-Fi у репозиторії немає: його вводять у LuCI після прошивки.
6. **Шляхи sysfs.** Скрипти `lcd-on`, `lcd-off`, `red-led-*`, `temp-show` більше не мають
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
  `rootfs` і LAN працюють на залізі;
- драйвер iNIC збирається під 6.12 (`rt3883_iNIC.ko`, 782 КБ) і проходить `modpost`
  без невизначених символів; ядро зібрано з `CONFIG_WEXT_PRIV=y` і `CONFIG_WEXT_CORE=y`;
  у sysupgrade-образі є `kmod-ralink_inic`, `ralink_bin` (прошивка `iNIC_ap.bin`
  576 КБ у `/lib/firmware/iNIC/RT3883`), `wireless-tools` (`iwpriv`) і
  `/etc/rc.d/S60rt3883` для запуску при завантаженні.

**Не перевірено:**

- Wi-Fi: на залізі працює драйвер, а не точка доступу. Перевірено 14.12 на роутері:
  DSA-порт `wlan` є, лінк 1 Гбіт/с; `insmod` проходить, iNIC скидається GPIO 533,
  прошивка `iNIC_ap.bin` (v2.5.1.3) завантажується, у лозі `OK! Got target's MAC
  address, boot done.`; з'являються `wl000` і `wl010`, `iwconfig wl000` показує
  `iNIC AP`; `iwpriv wl000 set VLANID=66` повертає 0 і після 30 с;
  `wl000`/`wl010` входять у `br-lan`;

- режим клієнта перевірено 14.12 на роутері: з `mode 'sta'` скрипт пише
  профіль із UCI (`SSID=FRITZ!Box 5690`, `AuthMode=WPA2PSK`, `EncrypType=AES`,
  `WPAPSK=…`), вантажить `iNIC_sta.bin` (v2.4.0.9), отримує
  `OK! Got target's MAC address, boot done.`, піднімає `wl000`, створює
  `network.wwan` (DHCP) і додає `wwan` у зону `wan`; `iwpriv wl000 show SSID`
  показує `FRITZ!Box 5690`, `iwpriv wl000 set ...` повертає 0 і не глушить iNIC;

- чи видно SSID по радіо: перевірити нічим, у хоста немає Wi-Fi-карти. `iwconfig`
  показує порожній `ESSID`, бо драйвер бере його зі свого кешу, а не з прошивки.
  Профіль задає `SSID1=iNIC_AP_1` (5 ГГц) і `iNIC_ap01` (2,4 ГГц);
- з'єднання з FRITZ!Box 5690 по радіо: `iwpriv wl000 connStatus` показує
  `Disconnected`, бо поруч немає цієї мережі (сканування прошивка не підтримує:
  `get_site_survey ... Not supported`). Тому WPA2-рукостискання і DHCP-адресу
  на `wwan` не перевірено;
- після **Save & Apply** у LuCI драйвер перезавантажується без попереджень
  ядра: раніше при відкритті і вивантаженні `wl000`/`wl010` було
  `Incorrect netdev->dev_addr`. Причина — драйвер писав MAC прямо в
  `dev->dev_addr`; тепер скрізь `eth_hw_addr_set()`. Перевірено 14.12: після
  `restart` і `rmmod` у `dmesg` немає жодного такого попередження;

- сторінку LuCI **Network → Wi-Fi (iNIC)** перевірено 15.12 у headless Chromium:
  вона показує поля Mode, SSID, Encryption, Password, Channel, Bridge і поточні
  значення з `/etc/config/inic`. Раніше сторінка була порожня: форма шукала
  секцію типу `radio`, а в конфігу секція має тип `inic` з іменем `radio`.
  Тепер `form.NamedSection('radio', 'inic')`;

- прошивку iNIC розібрано й декомпільовано: завантажувач + LZMA + заголовок,
  розпакований образ MIPS32/MIPS16e на `0x80001000` (AP v2.5.1.3, STA v2.4.0.9).
  Псевдо-C ключових функцій — у `docs/decompiled/`, скрипти Ghidra — у
  `tools/ghidra/`, опис і порівняння AP/STA — у `docs/inic-firmware.md`,
  розпакування — `tools/inic-fw.py`. Патч заголовка (версія `"2.5.1.3"` →
  `"2.5.1.9"`) перевірено на залізі 15.12: CRC збігся, iNIC стартував,
  `iwpriv wl000 set Channel=36` повернув 0; оригінал повернуто;

- керуючий канал після старту (перевірено 15.12 на роутері): 30 команд
  `iwpriv wl000 set Channel=N` підряд повертають 0, таймаутів у `dmesg` немає;
  після трьох `iwconfig` ще 20 `set` теж повертають 0. Дві причини «смерті»
  прошивки знайдено і закрито в драйвері (див. п. 5);
- що `iwconfig` показує канал, ESSID і BSSID: ні. Драйвер віддає ці дані
  локально або не підтримує: після таких запитів прошивка iNIC перестає
  відповідати на `set`. Тому `iwconfig wl000` показує лише тип (`iNIC AP` або
  `Ralink STA`) і не показує канал та ESSID;

- швидкість і дуплекс на кожному LAN-порту, а також WAN (окремо не міряні);
- запис образу в NAND перевірено лише на цьому роутері (Samsung 512 МБ SLC): образ
  записався і завантажився, інші варіанти NAND не перевірялися;
- LCD і тачпад у цих образах не працюють: їх драйвери лежать у фідах
  easybox904, які ще не портовані (п.1 нижче).

## Що ще треба доробити (за зростанням складності)

1. **Фіди easybox904.** `openwrt-feeds-easybox904-driver` (fbtft-драйвер ILI9341,
   `eb904_keypad`) і `-minpkgset` (lcd4linux) зроблені під опkg і ядро 5.4.
   Їх треба оновити під apk і 6.12, інакше LCD і тачпад не працюють.
   У `feeds.conf` ці рядки закоментовані. Драйвер Wi-Fi уже не з цих фідів, а з
   `package/kernel/ralink_inic`.
2. **Wi-Fi: читання стану через WEXT.** `iwpriv ... set` працює повторно. Читання
   каналу, ESSID і BSSID драйвер не пересилає в прошивку, тому `iwconfig`
   показує тільки тип інтерфейсу. Щоб показувати решту, драйвер має тримати
   ці значення в пам'яті (їх уже пише init-скрипт із UCI).
3. **DST/DRV у bootloader.** Скрипт `hacked-bootloader` перенесено (mtd-utils, перевірка
   завантаження, підтвердження), але сама процедура небезпечна і не тестувалась.
