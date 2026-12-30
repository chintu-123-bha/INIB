#define BLYNK_TEMPLATE_ID "TMPL3x2JzUJ-r"
#define BLYNK_TEMPLATE_NAME "Smart LED Control"
#define BLYNK_AUTH_TOKEN "YOUR_BLYNK_AUTH_TOKEN"

#define BLYNK_PRINT Serial

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

#define LED_PIN 23

BLYNK_WRITE(V0)
{
  int ledState = param.asInt();
  digitalWrite(LED_PIN, ledState);

  Serial.println(ledState ? "LED ON" : "LED OFF");
}

void setup()
{
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
}
