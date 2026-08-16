#pragma once

// Fill in the three quoted placeholders before building.
#define WIFI_SSID "YOUR_WIFI_NAME"
#define WIFI_PASSWORD "YOUR_WIFI_PASSWORD"

// Free API key from https://openweathermap.org/
const String api_key = "YOUR_OPENWEATHER_API_KEY";

// Ocean Springs, Mississippi. Change these if the display will live elsewhere.
const String latitude = "30.4113";
const String longitude = "-88.8278";

// Central Time with automatic US daylight-saving changes (defined in NTP_Time.h).
#define TIMEZONE usCT

// OpenWeather accepts "metric" or "imperial".
const String units = "imperial";
const String language = "en";

// Update every 15 minutes: 96 requests/day.
const int UPDATE_INTERVAL_SECS = 15UL * 60UL;

const String shortDOW[8] = {
    "???", "SUN", "MON", "TUE", "WED", "THU", "FRI", "SAT"};

const char sunStr[] = "Sun";
const char cloudStr[] = "Cloud";
const char humidityStr[] = "Humidity";
const String moonPhase[8] = {
    "New", "Waxing", "1st qtr", "Waxing",
    "Full", "Waning", "Last qtr", "Waning"};

