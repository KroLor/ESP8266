#include <Arduino.h>
#include <ESP8266WiFi.h>

const char* ssid = "Rocket_LAV";
const char* password =  "Rocket_LAV";
byte tries = 10;

void setup() {
  // Serial port
  Serial.begin(9600);
  while (!Serial) {
    ;
  }

  // PIN_SET
  pinMode(LED_BUILTIN, OUTPUT);

  // WIFI
  WiFi.begin(ssid, password);
  while (--tries && WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  if (WiFi.status() != WL_CONNECTED) {
    Serial.println("Non Connecting to WiFi");
  } else {
    Serial.println("");
    Serial.println("WiFi connected (IP address: " + WiFi.localIP().toString() + ")");
  }
}

void loop() {
  digitalWrite(LED_BUILTIN, LOW);
  delay(1000);
  digitalWrite(LED_BUILTIN, HIGH);
  delay(1000);

  Serial.println("KIaka");
}

void yield() {

}