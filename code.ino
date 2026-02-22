#include <WiFi.h>
#include <HTTPClient.h>
#include "Base64.h"

// WiFi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

// Twilio Credentials
const char* accountSID = "YOUR_ACCOUNT_SID";
const char* authToken = "YOUR_AUTH_TOKEN";
const char* fromNumber = "+1234567890";   // Twilio Number
const char* toNumber   = "+91XXXXXXXXXX"; // Your Mobile Number

// Sensor and Buzzer Pins
const int flameSensorPin = 4;  // Digital pin connected to flame sensor
const int buzzerPin = 5;

bool alertSent = false;

void sendSMS() {
  HTTPClient http;

  String url = "https://api.twilio.com/2010-04-01/Accounts/" + 
               String(accountSID) + "/Messages.json";

  http.begin(url);
  http.addHeader("Content-Type", "application/x-www-form-urlencoded");

  String auth = String(accountSID) + ":" + String(authToken);
  String encodedAuth = base64::encode(auth);
  http.addHeader("Authorization", "Basic " + encodedAuth);

  String postData = "From=" + String(fromNumber) +
                    "&To=" + String(toNumber) +
                    "&Body=⚠ ALERT! Fire detected! Immediate action required.";

  int httpResponseCode = http.POST(postData);

  Serial.print("HTTP Response code: ");
  Serial.println(httpResponseCode);

  http.end();
}

void setup() {
  Serial.begin(115200);

  pinMode(flameSensorPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  WiFi.begin(ssid, password);
  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConnected to WiFi");
}

void loop() {
  int flameState = digitalRead(flameSensorPin);

  if (flameState == LOW) {  // Flame detected (depends on sensor logic)
    Serial.println("🔥 Fire Detected!");

    digitalWrite(buzzerPin, HIGH);

    if (!alertSent) {
      sendSMS();
      alertSent = true;  // Prevent repeated SMS
    }
  } 
  else {
    digitalWrite(buzzerPin, LOW);
    alertSent = false;
  }

  delay(1000);
}
