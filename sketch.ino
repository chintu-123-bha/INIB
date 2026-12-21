#define BLYNK_TEMPLATE_ID "TMPL3x2JzUJ-r"
#define BLYNK_TEMPLATE_NAME "Smart LED Control"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "Wokwi-GUEST";
char pass[] = "";

#define LED_PIN 2

// Receive the LED state from Blynk Virtual Pin V0.
BLYNK_WRITE(V0)
{
  int ledState = param.asInt();
  digitalWrite(LED_PIN, ledState);

  Serial.print("LED Status: ");
  Serial.println(ledState ? "ON" : "OFF");
}

void setup()
{
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  Serial.println("Connecting to Blynk...");
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
}
