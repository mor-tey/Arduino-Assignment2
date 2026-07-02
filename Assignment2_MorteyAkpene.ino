int buzzer_pin = 8;
int segmentPins[] = {2, 3, 4, 5, 6, 7, 9};   
int numSegments = 7;


byte digits[10][7] = {
    {1, 1, 1, 1, 1, 1, 0},   
    {0, 1, 1, 0, 0, 0, 0},   
    {1, 1, 0, 1, 1, 0, 1},   
    {1, 1, 1, 1, 0, 0, 1},   
    {0, 1, 1, 0, 0, 1, 1},   
    {1, 0, 1, 1, 0, 1, 1},   
    {1, 0, 1, 1, 1, 1, 1},   
    {1, 1, 1, 0, 0, 0, 0},   
    {1, 1, 1, 1, 1, 1, 1},   
    {1, 1, 1, 1, 0, 1, 1},   
};
void showDigit(int n) {
    if (n < 0 || n > 9) return;

    for (int i = 0; i < numSegments; i++) {
        digitalWrite(segmentPins[i], digits[n][i]);
    }
}
void setup() {
    Serial.begin(9600);
 
    for (int i = 0; i < numSegments; i++) {
        pinMode(segmentPins[i], OUTPUT);
    }
    Serial.println("");
    Serial.println("===Beeping Countdown Starting===");

    int count=9;

    while(count > 0){
      Serial.print("Counting: ");
      Serial.println(count);

      showDigit(count);

      tone(buzzer_pin, 492, 500);

      delay(2000);

      count-=1;

    }

  showDigit(count);
  tone(buzzer_pin, 262, 1500);        

  Serial.println("===Countdown Complete===");


}

void loop() {
  // put your main code here, to run repeatedly:

}