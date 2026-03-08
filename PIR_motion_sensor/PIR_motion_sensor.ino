
void setup() {
    Serial.begin(115200);
    pinMode(26, INPUT);
}

void loop() {
    int motion = digitalRead(26);

    if (motion == 1){
        Serial.println("Motion Detected!");
    }
    else{
        Serial.println("No Motion");
    }
}
