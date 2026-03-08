void setup() {
  Serial.begin(115200);

  pinMode(23, OUTPUT);
  pinMode(26,INPUT);
  digitalWrite(23,LOW);
}

void loop() {
  int LDRreading = analogRead(36);
  int PIRreading = digitalRead(26);


  Serial.println(LDRreading);
  if (PIRreading == 1){
    Serial.println("Motion Detected");
  }
  else{
    Serial.println("No Motion");
  }
 
  if (PIRreading == 1 && LDRreading <2000){
    digitalWrite(23, HIGH);
    delay(10000);
  }
  else{
    digitalWrite(23,LOW);
  }
  delay(200);
}