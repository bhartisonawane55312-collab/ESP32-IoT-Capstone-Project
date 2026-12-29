#include <WiFi.h>
#include <HTTPClient.h>
#include "secrets.h"

const char* server = "http://api.thingspeak.com/update";

unsigned long lastTime = 0;
const unsigned long interval = 20000;

void setup() {
  Serial.begin(115200);

  WiFi.begin(SECRET_SSID, SECRET_PASS);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
}

void loop() {

  if (WiFi.status() == WL_CONNECTED) {

    if (millis() - lastTime >= interval) {
      lastTime = millis();

      int temperature = random(20, 36);

      HTTPClient http;

      String url = String(server) +
        "?api_key=" + SECRET_API_KEY +
        "&field1=" + String(temperature);

      http.begin(url);

      int response = http.GET();

      Serial.print("Temperature: ");
      Serial.println(temperature);

      Serial.print("ThingSpeak Response: ");
      Serial.println(response);

      if (response > 0) {
        Serial.println("Data Sent Successfully!");
      }

      http.end();
    }

  } else {
    Serial.println("WiFi Disconnected!");
    WiFi.reconnect();
  }
}