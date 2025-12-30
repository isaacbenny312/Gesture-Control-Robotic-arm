#include <SPI.h>
#include <LoRa.h>

int counter = 0;

void setup()
{
  Serial.begin(9600);

  Serial.println("LoRa Sender");

  if (!LoRa.begin(433E6)) {
    Serial.println("Starting LoRa failed!");
    while (1);
  }

  LoRa.setTxPower(20);
}

void loop()
{
  
  /*..........Flex sensor - Glove..........*/
  int flex1 = analogRead(A0);
  int flex2 = analogRead(A1);
  int flex3 = analogRead(A2);
  int flex4 = analogRead(A3);
  int flex5 = analogRead(A4);
  
  Serial.print("Flex sensor 1: ");
  Serial.println(flex1);
  Serial.print("Flex sensor 2: ");
  Serial.println(flex2);
  Serial.print("Flex sensor 3: ");
  Serial.println(flex3);
  Serial.print("Flex sensor 4: ");
  Serial.println(flex4);
  Serial.print("Flex sensor 5: ");
  Serial.println(flex5);
  delay(500);

  if(flex1 < 150)  //Flex sensor 1
  {
    Serial.println("Hi, How are you");

    LoRa.beginPacket();
    LoRa.print("1");
    LoRa.print("#");
    LoRa.endPacket();
  
    delay(100);
  }
  
  if(flex2 < 150)  //Flex sensor 2  
  {
    Serial.println("I am hungry");

    LoRa.beginPacket();
    LoRa.print("2");
    LoRa.print("#");
    LoRa.endPacket();

    delay(100);
  }
  
  if(flex3 < 150)  //Flex sensor 3
  {
    Serial.println("Where is the restroom");

    LoRa.beginPacket();
    LoRa.print("3");
    LoRa.print("#");
    LoRa.endPacket();

    delay(100);
  }
  
  if(flex4 < 150)  //Flex sensor 4
  {
    Serial.println("Thank you");

    LoRa.beginPacket();
    LoRa.print("4");
    LoRa.print("#");
    LoRa.endPacket();

    delay(100);
  }
  
  if(flex5 < 150)  //Flex sensor 5
  {
    Serial.println("Can you please help me");

    LoRa.beginPacket();
    LoRa.print("5");
    LoRa.print("#");
    LoRa.endPacket();

    delay(100);
  }
  
  delay(1000);
}
