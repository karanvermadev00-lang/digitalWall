// #define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
// #define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"

#define BLYNK_TEMPLATE_ID "TMPL3eTdnQA32"
#define BLYNK_TEMPLATE_NAME "pranjal"
#define BLYNK_AUTH_TOKEN "DHbgTs2AzdP6SeR0MSg60_9CD5K8JE9O"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

#define LED1 33
#define LED2 27

char ssid[] = "realme narzo N55";
char pass[] = "shubhamop";

BLYNK_WRITE(V0)
{
  int value = param.asInt();
  digitalWrite(LED1, value);
}

BLYNK_WRITE(V1)
{
  int value = param.asInt();
  digitalWrite(LED2, value);
}

void setup()
{
  Serial.begin(115200);

  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
}