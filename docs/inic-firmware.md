# Прошивка iNIC: розбір, декомпіляція і порівняння AP/STA

Цей файл описує бінарні образи Wi-Fi чіпа Ralink RT3883 iNIC
(`iNIC_ap.bin`, `iNIC_sta.bin`), їхню будову та результати декомпіляції
в Ghidra. Використано **ті образи, які реально потрапляють у sysupgrade**:
`/lib/firmware/iNIC/RT3883/iNIC_ap.bin` — v2.5.1.3 (2014-12-12), і
`iNIC_sta.bin` — v2.4.0.9 (2011-10-25). У дереві збірки є й інші варіанти
(`ralink_inic-1.0.0/firmware/usb`: AP 2.4.0.7, STA 2.4.0.9 з іншим CRC) —
це не ті файли, що в образі Easybox.

## 1. Будова файлу

| Зсув | Розмір | Що це |
| --- | --- | --- |
| `0x0000` | `0x2EC0` (11 968) | завантажувач MIPS і декодер LZMA |
| `0x2EC0` | до `кінець-40` | потік LZMA: `props=0x5D`, словник 8 МіБ |
| `кінець-40` | 40 | заголовок: magic, CRC32, версія, дата, розмір |

Завантажувач однаковий побайтово в AP і STA (11 968 байт). Він копіює себе
з `0x80001000` на `0x80401000`, чистить BSS, розпаковує LZMA і передає
керування розпакованому образу.

Заголовок у кінці (40 байт):

```
01 08 14 18 | CRC32 (4) | версія (12) | дата (16) | розмір (4)
```

Magic — `0x18140801`. Версія — у лапках (`"2.5.1.3"`), дата — `20141212`;
обидва поля доповнені нулями. Поле «розмір» = розмір файлу мінус 40.
CRC32 — це `zlib.crc32` над усіма байтами файлу без останніх 40; драйвер
перевіряє його перед стартом iNIC.

Розпакований образ **теж** закінчується 40-байтним заголовком того самого
формату (з іншим CRC). Його поле розміру = розмір raw мінус 40; ці
40 байт — метадані, не код. Тому `inic-fw.py unpack` видає raw разом із
цим внутрішнім заголовком.

## 2. Після розпакування

| | AP | STA |
| --- | --- | --- |
| стиснений файл | 576 384 (`0x8cb80`) | 469 032 (`0x72828`) |
| розпакований raw | 1 180 020 (`0x120174`) | 1 021 028 (`0xf9464`) |
| корисний розмір (raw − 40) | 1 179 980 (`0x12014c`) | 1 020 988 (`0xf943c`) |
| версія | 2.5.1.3 (2014-12-12) | 2.4.0.9 (2011-10-25) |

Розпакований образ — MIPS little-endian, **база `0x80001000`**, а не
`0x80000000`. Це видно зі стартового коду за `0x80001000`: абсолютні адреси
BSS, `gp`, `sp` і цілі `jalr` сходяться лише з цією базою:

| | AP | STA |
| --- | --- | --- |
| точка входу | `0x80001000` | `0x80001000` |
| BSS початок / кінець | `0x80121160` / `0x80162570` | `0x800fa440` / `0x80105250` |
| `jalr` у головну функцію | `0x80120860` | `0x800f9bb0` |

BSS починається на наступній межі 32 байт після корисного розміру
(`raw − 40`), тому внутрішній заголовок у пам'яті частково перекривається
очищенням BSS і не виконується.

Код змішаний: **MIPS32 і MIPS16e**. Більшість функцій — MIPS16e
(`ISA_MODE=1`, адреси в таблицях із бітом 0), старт і частина функцій —
MIPS32; перемикання через `jalx`. Тому Ghidra має бути з мовою
`MIPS:LE:32:default` (у ній є `mips16.sinc`), а аналізувати треба саме
ELF з VMA `0x80001000` — інакше цілі `jal` зсуваються на `0x1000`.

## 3. Декомпіляція в Ghidra

Ghidra 12.1.2, headless, мова `MIPS:LE:32:default`, база ELF `0x80001000`:

| | AP | STA |
| --- | --- | --- |
| функцій після аналізу | 1417 | 1103 |
| інструкцій | 366 115 | 299 360 |

Ghidra не створює функцію за непрямим `jalr` зі старту, тому головну
функцію треба створити вручну (`tools/ghidra/decompile.py` робить це сам).
Головна функція AP друкує банер `Ralink %s iNIC on %s <%s>`, перевіряє CRC
прошивки й ініціалізує пам'ять; це підтверджує правильність бази.

Ключові функції:

| Що | AP (v2.5.1.3) | STA (v2.4.0.9) |
| --- | --- | --- |
| старт | `0x80001000` | `0x80001000` |
| головна (після `jalr`) | `FUN_80120860` | `FUN_800f9bb0` |
| парсер профілю | `FUN_800425c8` (raw `0x415c8`) | `FUN_80029588` (raw `0x28588`) |
| пошук ключа `KEY` у профілі | `FUN_80042020` | `FUN_800292c8` |
| розбір рядків і списків | `FUN_80041e18`, `FUN_80041e64` | `FUN_80029248`, `FUN_80029204` |
| `atoi` / `sprintf` / `printf` | `FUN_80005cc0` / `FUN_80006c00` / `FUN_80005a84` | `FUN_80005560` / `FUN_800064a0` / `FUN_80005324` |
| читач профілю (`Default` + секції) | `FUN_800e2410` | `FUN_80086d14` |
| відкриття файлу за ключем шляху | `FUN_8001c140` | `FUN_80095bf0` |

Посилання на рядки тепер правильні: `AuthMode` у AP `0x80049ea0`
(raw `0x48ea0`), `SSID%d` `0x800492cc`, `WPAPSK%d` `0x8004a140`,
`AP_PROFILE_PATH` `0x800e2ca4`; у STA `AuthMode` `0x8002c964`,
`SSID` `0x8002c2d0`, `WPAPSK` `0x8002c990`, `STA_PROFILE_PATH`
`0x800872e0`.

Повний псевдо-C лежить у `docs/decompiled/`:

- `ap_profile_parser.c` — `FUN_800425c8` (201 виклик пошуку ключа);
- `sta_profile_parser.c` — `FUN_80029588` (112 викликів пошуку ключа);
- `ap_profile_loader.c`, `sta_profile_loader.c` — `FUN_800e2410` /
  `FUN_80086d14` і хелпери відкриття файлу;
- `ap_main.c`, `sta_main.c` — головні функції.

## 4. Що видно з декомпіляції

**Профіль.** Обидва парсери розбирають текстовий INI-подібний список
`KEY=VALUE`; пошук ключа йде через `FUN_80042020` (AP) / `FUN_800292c8`
(STA). Парсер заповнює структуру адаптера `pAd` за зсувами (`+0x970a`
для `BssidNum` в AP, `+0xba3d` для `CountryRegion` в STA тощо).

**Спільні ключі:**

- `MacAddress`, `CountryRegion`, `CountryRegionABand`, `CountryCode`;
- `Channel`, `WirelessMode`, `BasicRate`, `BeaconPeriod`, `FreqDelta`,
  `TxPower`, `BGProtection`, `TxPreamble`, `RTSThreshold`,
  `FragThreshold`, `TxBurst`, `PktAggregate`, `WmmCapable`, `AckPolicy`;
- `AuthMode` (WEPAUTO, SHARED, WPAPSK, WPANONE, WPA2PSK, WPA/WPA2),
  `EncrypType` (NONE/WEP/TKIP/AES/TKIPAES), `WPAPSK`, `DefaultKeyID`;
- `Key%dType`, `Key%dStr%d`, `HT_*`, `StreamMode`, `CSPeriod`,
  `IEEE80211H`, `RDRegion`, `WirelessEvent`.

**AP додатково:** `BssidNum`, `SSID%d` (до 8 BSSID; якщо є — legacy
`SSID` зі списком через кому і перевірка кількості), `WPAPSK%d`,
`DefaultKeyID` списком, `HideSSID`, `AutoChannelSelect`,
`APCwmin/APCwmax/APTxop/BSSAifsn/...`, ACL
`AccessPolicy%d`/`AccessControlList%d`, `ApCliEnable`, `ApCliSsid`,
`ApCliAuthMode`, `ApCliEncrypType`, `ApCliWPAPSK`, `ApCliDefaultKeyID`,
`AP_PROFILE_PATH`, `AP_CONCURRENT_PROFILE_PATH`.

**STA додатково:** `SSID`, `NetworkType` (Adhoc/Infra), `WPAPSK`,
`STA_PROFILE_PATH`, `HT_PROTECT`, `HT_MIMOPSEnable`.

**Читання профілю.** `FUN_800e2410` (AP) і `FUN_80086d14` (STA) будують
шлях із ключем `AP_PROFILE_PATH` / `AP_CONCURRENT_PROFILE_PATH` (AP) або
`STA_PROFILE_PATH` (STA), читають файл цілком, знаходять рядок `Default`,
копіюють базову частину і далі розбирають секцію після `Default`, де
можна перевизначити `SSID=`, `SSID1=`…`SSID4=`, `AuthMode=`,
`EncrypType=`, `WPAPSK=`, для STA ще `NetworkType=`. Це пояснює, як
працюють окремі профілі для кожного радіо.

**Спільне ядро.** Завантажувач однаковий побайтово; ядро RTMP/MLME/WMM
теж спільне. Для актуальної пари AP 2.5.1.3 / STA 2.4.0.9 знайдено
25 ділянок ≥512 байт, що збігаються побайтово. Найбільші (зсуви в raw):

```
AP 0x116474-0x116dd4  STA 0x0f3b24-0x0f4484  2400 байт
AP 0x10708c-0x1078d0  STA 0x0ea918-0x0eb15c  2116 байт
AP 0x11dbda-0x11e3dc  STA 0x0f7278-0x0f7a7a  2050 байт
AP 0x0f7bc4-0x0f81e4  STA 0x0ac51c-0x0acb3c  1568 байт
AP 0x0f73f2-0x0f794c  STA 0x0abc84-0x0ac1de  1370 байт
AP 0x1113e8-0x1118b0  STA 0x0f0bc0-0x0f1088  1224 байт
AP 0x111bbf-0x112044  STA 0x0f1278-0x0f16fd  1157 байт
AP 0x0f957a-0x0f9964  STA 0x0adc9c-0x0ae086  1002 байт
```

AP і STA не можна просто замінити один на одний: різні режими MAC,
різні парсери та гілки коду.

## 5. Профіль і налаштування

Драйвер читає текстовий файл профілю і передає його в iNIC. Прошивка
розбирає рядки `KEY=VALUE`.

- AP: `/lib/firmware/iNIC/RT3883/iNIC_ap.dat` — `SSID1..8`, `WPAPSK1..8`,
  `BssidNum`, `Channel`, `AuthMode`, `EncrypType`, `HT_*`.
- STA: `iNIC_sta.dat` — `SSID`, `WPAPSK`, `NetworkType`, `Channel`,
  `AuthMode`, `EncrypType`, `HT_*`.

Тому налаштування Wi-Fi можна міняти без перезбирання прошивки iNIC:
достатньо змінити `.dat`. Декомпіляція показує, які саме ключі прошивка
справді читає і які значення приймає.

## 6. Як розібрати, зібрати і декомпілювати

Скрипт `tools/inic-fw.py`:

```sh
python3 tools/inic-fw.py info   iNIC_ap.bin
python3 tools/inic-fw.py unpack iNIC_ap.bin ap.raw
python3 tools/inic-fw.py pack   ap.raw iNIC_ap.bin
```

`pack` бере завантажувач і заголовок із наявного файлу, стискає новий образ
LZMA (8 МіБ, `lc=3 lp=0 pb=2`), ставить справжній розмір у заголовок LZMA,
оновлює CRC32 і розмір у внутрішньому та зовнішньому заголовках.
Перевірка: `unpack` після `pack` дає той самий образ (`cmp`), а
`inic-fw.py info` показує CRC без позначки `MISMATCH`.

Патч перевірено на залізі 15.12: версію в обох заголовках змінено
`"2.5.1.3"` → `"2.5.1.9"` (та сама довжина). Драйвер прийняв CRC, у лозі
з'явилося `version: "2.5.1.9"` і `OK! Got target's MAC address, boot done.`,
`iwpriv wl000 set Channel=36` повернув 0. Після тесту оригінальний образ
повернуто і перевірено (`version: "2.5.1.3"`, точка доступу працює).

Декомпіляція (потрібні Ghidra з pyghidra та `mips-linux-gnu-binutils`):

```sh
export GHIDRA_INSTALL_DIR=/opt/ghidra
python3 tools/inic-fw.py unpack iNIC_ap.bin /tmp/ap.raw
tools/ghidra/make-elf.sh /tmp/ap.raw /tmp/ap.elf
mkdir -p /tmp/ghproj && "$GHIDRA_INSTALL_DIR/support/analyzeHeadless" \
  /tmp/ghproj ap -import /tmp/ap.elf -processor MIPS:LE:32:default -overwrite
python3 tools/ghidra/decompile.py /tmp/ghproj ap /ap.elf \
  800425c8 800e2410 80120860 > /tmp/ap_key.c
```

Для STA — те саме з `sta.raw`, `sta.elf` і адресами `80029588`,
`80086d14`, `800f9bb0`.

## 7. Обмеження

- Це закритий бінарник Ralink. Отриманий псевдо-C — результат Ghidra, а не
  вихідний код: імена змінних умовні, багато MIPS16e-функцій декомпілюються
  з попередженнями, частина функцій не перейменована і не розібрана до кінця.
- Декомпіляція не змінює прошивку. Реальний шлях для власних змін — патч
  двійкового образу (рядки, типові значення, перевірки) або зміна `.dat`.
- Заголовок перевірено на залізі: CRC32 і розмір перераховуються, драйвер
  приймає змінений образ. Перед заливкою власного образу зроби бекап і
  перевіряй на одному пристрої.
- Стиснений потік Python не збігається з оригіналом побайтово (інший
  кодувальник), але розпаковується правильно. Це нормально.
