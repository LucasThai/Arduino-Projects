int lastRead = 1;
int status = 0;

void setup() { 
  pinMode(23, INPUT_PULLUP);
  pinMode(18, OUTPUT);
}

void loop() {
  int reading = digitalRead(23);
  if(reading == 0 && lastRead == 1)
  {
    status = !status;
    digitalWrite(18,status);
    delay(100);
  }
  lastRead = reading;
}

