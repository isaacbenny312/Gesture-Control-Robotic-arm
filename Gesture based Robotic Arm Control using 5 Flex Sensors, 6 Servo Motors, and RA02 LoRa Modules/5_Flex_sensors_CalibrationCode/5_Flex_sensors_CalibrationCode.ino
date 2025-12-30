void setup()
{
  Serial.begin(9600);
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
  Serial.println();
  
  delay(2000);
}
