int redLED = 9;   // Declare LEDpin to pin9
int potPin = A0;  // Declaring pot pin analog 0
int readValue;  // Use this variable to read potentiometer
int writeValue; // Variable for writing to LED

void setup() {
  Serial.begin(9600); // turn on serial port
  pinMode(potPin, INPUT); // Setting potpin to input
  pinMode(redLED, OUTPUT); // Seting LEDPIN to be an output


}

void loop() {
  int raw = analogRead(A0);
  float voltage = (raw * 5.0) / 1032.0; // 0-5 V
  //Map 0-5 to 50-100ms'
  float delayTime = 50.0 + (voltage /5.0)*(1000.0 - 50.0);
  digitalWrite(redLED, HIGH);
  delay(250);
  digitalWrite(redLED, LOW);
  delay(250);
  readValue = analogRead(potPin); // read voltage from potentiometer
  writeValue = (255./1023.) * readValue; // Calculte write value
  analogWrite(redLED , writeValue);
  delay(250);
  Serial.print("You are writing the value of ");
  Serial.println(writeValue);
  delay(250);

}
