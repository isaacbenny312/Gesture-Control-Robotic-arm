#include <SPI.h>
#include <LoRa.h>

#include <Servo.h>

Servo myservo1;
Servo myservo2;
Servo myservo3;
Servo myservo4;
Servo myservo5;
Servo myservo6;

int pos = 0;

String FlexVal;

String readstring = "";

void setup() 
{
  Serial.begin(9600);

  myservo1.attach(A0);
  myservo2.attach(A1);
  myservo3.attach(A2);
  myservo4.attach(A5);
  myservo5.attach(A4);
  myservo6.attach(A3);
  
  while (!Serial);

  Serial.println("LoRa Receiver");
  
  if (!LoRa.begin(433E6)) {
    Serial.println("Starting LoRa failed!");
    while (1);
  }
}

void loop() {
  // try to parse packet
  int packetSize = LoRa.parsePacket();
  if (packetSize) {
    // received a packet
    Serial.print("Received packet '");

    // read packet
    while (LoRa.available()) 
    {
      //Serial.println((char)LoRa.read());
      delay(10); //Delay added to make thing stable
      char c = LoRa.read(); //Conduct a serial read
      if (c == '#') {break;} //Exit the loop when the # is detected after the word
      readstring += c; //build the string
    }

    if (readstring.length() > 0)
    {
      Serial.println(readstring);

      FlexVal = readstring;

      char carray[FlexVal.length() + 1];
      FlexVal.toCharArray(carray, sizeof(carray));
      int FlexSenVal = atoi(carray);

      Serial.println(FlexSenVal);

      if(FlexSenVal == 1)
      {
        for (pos = 0; pos <= 45; pos += 1)
        {
          myservo1.write(pos);
          delay(5);
        }

        for (pos = 30; pos <= 45; pos += 1)
        {
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 0; pos <= 30; pos += 1)
        {
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 0; pos -= 1)
        { 
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 45; pos -= 1)
        { 
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 45; pos >= 0; pos -= 1)
        { 
          myservo1.write(pos);
          delay(5);
        }
      }

      else if(FlexSenVal == 2)
      {
        for (pos = 0; pos <= 90; pos += 1)
        {
          myservo1.write(pos);
          delay(5);
        }

        for (pos = 30; pos <= 45; pos += 1)
        {
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 0; pos <= 30; pos += 1)
        {
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 0; pos -= 1)
        { 
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 45; pos -= 1)
        { 
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 90; pos >= 0; pos -= 1)
        { 
          myservo1.write(pos);
          delay(5);
        }
      }

      else if(FlexSenVal == 3)
      {
        for (pos = 0; pos <= 120; pos += 1)
        {
          myservo1.write(pos);
          delay(5);
        }

        for (pos = 30; pos <= 45; pos += 1)
        {
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 0; pos <= 30; pos += 1)
        {
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 0; pos -= 1)
        { 
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 45; pos -= 1)
        { 
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 120; pos >= 0; pos -= 1)
        { 
          myservo1.write(pos);
          delay(5);
        }
      }

      else if(FlexSenVal == 4)
      {
        for (pos = 0; pos <= 150; pos += 1)
        {
          myservo1.write(pos);
          delay(5);
        }

        for (pos = 30; pos <= 45; pos += 1)
        {
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 0; pos <= 30; pos += 1)
        {
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 0; pos -= 1)
        { 
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 45; pos -= 1)
        { 
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 150; pos >= 0; pos -= 1)
        { 
          myservo1.write(pos);
          delay(5);
        }
      }

      else if(FlexSenVal == 5)
      {
        for (pos = 0; pos <= 180; pos += 1)
        {
          myservo1.write(pos);
          delay(5);
        }

        for (pos = 30; pos <= 45; pos += 1)
        {
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 0; pos <= 30; pos += 1)
        {
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 0; pos -= 1)
        { 
          myservo6.write(pos);
          delay(5);
        }

        for (pos = 30; pos >= 45; pos -= 1)
        { 
          myservo4.write(pos);
          delay(5);
        }

        for (pos = 180; pos >= 0; pos -= 1)
        { 
          myservo1.write(pos);
          delay(5);
        }
      }
      
      // print RSSI of packet
      //Serial.print("' with RSSI ");
      //Serial.println(LoRa.packetRssi());
      readstring = "";
    }
  }
}
