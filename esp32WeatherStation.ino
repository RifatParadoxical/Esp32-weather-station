#include <WiFi.h>
#include <HTTPClient.h>
#include <ArduinoJson.h>

#define BLYNK_TEMPLATE_ID "TEMPLATE_ID"
#define BLYNK_TEMPLATE_NAME "TEMPLATE_NAME"
#define BLYNK_AUTH_TOKEN "AUTH_TOKEN"

#include <BlynkSimpleEsp32.h>

const char *SSID = "SSID_NAME";
const char *Password = "SSID_PASSWORD";
String appId = "OPEN_WEATHER_API_KEY"; //apikey
String location = "CITY_NAME,COUNTRY";
String api = "https://api.openweathermap.org/data/2.5/weather?q=" + location + "&appid=" + appId;

void fetchWeather() {
  HTTPClient http;
  http.begin(api);
  int responseCode = http.GET();
  String payload = http.getString();
  if(responseCode == 200) {
    JsonDocument filter;
    JsonDocument doc;
    filter["weather"][0]["main"] = true;
    filter["main"]["temp"] = true;
    filter["main"]["feels_like"] = true;
    deserializeJson(doc, payload, DeserializationOption::Filter(filter));
    const char* weather = doc["weather"][0]["main"];
    float temp = doc["main"]["temp"].as<float>() - 273.15;
    float feels_like = doc["main"]["feels_like"].as<float>() - 273.15;

    Blynk.virtualWrite(V0, weather);
    Blynk.virtualWrite(V1, temp);
    Blynk.virtualWrite(V2, feels_like);
  }

  http.end();
}

BlynkTimer timer;

void setup() {
  WiFi.disconnect(true);
  Serial.begin(115200);
  Blynk.begin(BLYNK_AUTH_TOKEN, SSID, Password);
  timer.setInterval(180000, fetchWeather);
  fetchWeather();
}

void loop() {
  Blynk.run();
  timer.run();
}