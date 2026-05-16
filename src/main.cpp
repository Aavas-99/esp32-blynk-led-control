#define BLYNK_TEMPLATE_ID "TMPL6Yhg46gr7"
#define BLYNK_TEMPLATE_NAME "LED Control"
#define BLYNK_AUTH_TOKEN "KTvTaTDQzpm3OBeqopcFXav1HbzeEbjR"
#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>
#define LED_PIN 2

char ssid[] = "Wokwi-GUEST";
char pass[] = "";

BLYNK_WRITE(V0)
{
  int value = param.asInt();                    // 2207099

  digitalWrite(LED_PIN, value);
}
void setup()
{
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}
void loop()
{
  Blynk.run();
}