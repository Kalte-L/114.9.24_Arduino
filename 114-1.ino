// the setup function runs once when you press reset or power the board
void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(3, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
}

// the loop function runs over and over again forever
void loop() {
  analogWrite(3, 95);  // turn the LED on (HIGH is the voltage level)
  analogWrite(5, 223);
  analogWrite(6, 0);
  delay(2000);                      // wait for a second
  analogWrite(3, 255);   // turn the LED off by making the voltage LOW
  analogWrite(5, 255);
  analogWrite(6, 255);
  delay(1000);   
  analogWrite(3, 0);   // turn the LED off by making the voltage LOW
  analogWrite(5, 95);
  analogWrite(6, 255);
  delay(2000);   
  analogWrite(3, 255);   // turn the LED off by making the voltage LOW
  analogWrite(5, 255);
  analogWrite(6, 255);
  delay(1000);   
  analogWrite(3, 0);   // turn the LED off by making the voltage LOW
  analogWrite(5, 255);
  analogWrite(6, 0);
  delay(2000);  
  analogWrite(3, 255);   // turn the LED off by making the voltage LOW
  analogWrite(5, 255);
  analogWrite(6, 255);
  delay(1000); 

                     // wait for a second
}

