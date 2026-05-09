# ESP32 Weather Station

A simple, open-source weather station project using the ESP32 microcontroller. This project fetches real-time weather data from the OpenWeatherMap API and displays it on the Blynk IoT platform. Ideal for IoT enthusiasts, students, and portfolio showcases.

## Features
- Connects ESP32 to WiFi and fetches weather data from OpenWeatherMap
- Displays weather status, temperature, and feels-like temperature on Blynk
- Easily configurable for your city and API key
- Clean, public domain code for learning and extension

## Demo
![Weather Station Demo](assets/demo.jpg)

## How It Works
1. ESP32 connects to your WiFi network
2. Fetches weather data from OpenWeatherMap using your API key and location
3. Parses weather, temperature, and feels-like temperature
4. Sends data to Blynk for real-time display

## Getting Started
### Hardware Required
- ESP32 development board
- Micro USB cable

### Software Required
- Arduino IDE (with ESP32 board support)
- Blynk app (iOS/Android/Web)
- OpenWeatherMap API key

### Setup Instructions
1. **Clone this repository**
   ```bash
   git clone https://github.com/RifatParadoxical/Esp32-weather-station.git
   ```
2. **Open `esp32WeatherStation.ino` in Arduino IDE**
3. **Install required libraries:**
   - WiFi
   - HTTPClient
   - ArduinoJson
   - Blynk
4. **Configure your credentials:**
   - Replace `SSID_NAME` and `SSID_PASSWORD` with your WiFi credentials
   - Replace `OPEN_WEATHER_API_KEY` with your OpenWeatherMap API key
   - Set your `CITY_NAME,COUNTRY` (e.g., `Dhaka,BD`)
   - Set your Blynk template and auth token
5. **Upload to your ESP32**
6. **Open the Blynk app and add widgets for V0 (Weather), V1 (Temp), V2 (Feels Like)**

## Example Code
```cpp
#include <WiFi.h>
#include <HTTPClient.h>
#include <ArduinoJson.h>
#include <BlynkSimpleEsp32.h>

// ...existing code...
```

## License
This project is released under [The Unlicense](LICENSE), making it free for any use.

## Author
- [Muhammad Rifat](https://github.com/RifatParadoxical)

## Contributing
Pull requests are welcome! For major changes, please open an issue first to discuss what you would like to change.

## Acknowledgements
- [Blynk IoT Platform](https://blynk.cloud/)
- [OpenWeatherMap API](https://openweathermap.org/api)
