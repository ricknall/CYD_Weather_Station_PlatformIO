# CYD Weather Station — PlatformIO port

This is a PlatformIO conversion of AndroidCrypto's ESP32 CYD Weather Station
with three-day forecast. It is prepared for the two CYD boards verified with
CYD Board Inspector v1.4.0:

- classic 2.8-inch single-USB CYD
- 2.8-inch two-USB CYD

Both tested boards use the `ILI9341_2` TFT_eSPI driver and the same display
pin mapping. The configuration is carried in `platformio.ini`; **do not edit
TFT_eSPI's installed `User_Setup` files**.

## Before building

Copy `include/WeatherConfig.example.h` to `include/WeatherConfig.h`, then replace:

- `YOUR_WIFI_NAME`
- `YOUR_WIFI_PASSWORD`
- `YOUR_OPENWEATHER_API_KEY`

The supplied coordinates are for Ocean Springs, Mississippi. The project is
set for US Central Time, automatic daylight-saving changes, and imperial units.
Imperial pressure is converted from OpenWeather's hPa value and displayed in
inches of mercury (`inHg`) rather than merely relabeling the hPa number.

## Build and install

1. Open this folder in VS Code.
2. Trust the folder so PlatformIO is enabled.
3. Build normally with the PlatformIO checkmark.
4. Close any Serial Monitor that owns the board's COM port.
5. Upload the firmware with the PlatformIO right-arrow.
6. Upload the icons and fonts:
   - click the PlatformIO alien icon;
   - expand **Project Tasks > cyd_weather > Platform**;
   - choose **Upload Filesystem Image**.
7. Open the Serial Monitor at 115200 baud.

The firmware and filesystem are separate uploads. The weather screen cannot
render correctly until the `data` directory has been uploaded to LittleFS.
The filesystem partition retains Arduino's compatibility label `spiffs`, which
is the default label expected by `LittleFS.begin()` in Arduino-ESP32 3.3.0.

Equivalent commands from the VS Code PlatformIO terminal are:

```powershell
& "$env:USERPROFILE\.platformio\penv\Scripts\platformio.exe" run -e cyd_weather
& "$env:USERPROFILE\.platformio\penv\Scripts\platformio.exe" run -e cyd_weather -t upload
& "$env:USERPROFILE\.platformio\penv\Scripts\platformio.exe" run -e cyd_weather -t uploadfs
& "$env:USERPROFILE\.platformio\penv\Scripts\platformio.exe" device monitor -b 115200
```

## Expected first boot

The display is intentionally portrait (240 x 320), matching the original
weather-station design. It should show the OpenWeather splash screen, connect
to Wi-Fi, obtain NTP time, retrieve the forecast, and draw the weather page.

If it stops at **Connecting to WiFi**, recheck the two Wi-Fi strings. If the
Serial Monitor reports missing files, repeat **Upload Filesystem Image**. If it
reports failure retrieving weather, recheck the API key and remember that a new
OpenWeather key can take time to activate.

## Display configuration used

```cpp
#define ILI9341_2_DRIVER
#define TFT_MISO 12
#define TFT_MOSI 13
#define TFT_SCLK 14
#define TFT_CS   15
#define TFT_DC    2
#define TFT_RST  -1
#define TFT_BL   21
#define TFT_BACKLIGHT_ON HIGH
#define SPI_FREQUENCY 40000000
#define USE_HSPI_PORT
```

## Attribution

Port based on
[AndroidCrypto/ESP32_CYD_Weather_Station_With_Forecast](https://github.com/AndroidCrypto/ESP32_CYD_Weather_Station_With_Forecast),
upstream commit `f36f777a9838fbd7e5c30b3ed91bb72ff8356366`.
The upstream sketch credits Daniel Eichhorn and Bodmer. See `LICENSE` and the
source comments for the original MIT license and attribution.
