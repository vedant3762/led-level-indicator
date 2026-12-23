/*
 * LED Level Indicator (Arduino UNO R4 Minima)
 *
 * Turning a potentiometer fills five LEDs like a bar graph.
 * At the maximum reading, all five LEDs flash.
 */

int lpin[]={6,5,4,3,2};   // LED pins, from first to last
int ppin = A0;            // potentiometer middle pin
int pvalue;               // latest reading (0-1023)
#define ft 50             // flash time: ms on, ms off

void setup() {
  // Set every LED pin as an output
  for (int i =0;i<5;i++){
    pinMode(lpin[i],OUTPUT);
  }
}

void loop() {
  // Read the potentiometer and scale it to a level from 0 to 5
  pvalue=analogRead(ppin);
  int ledlvl=map(pvalue,0,1023,0,5);

  // Maximum level: flash all LEDs
  if(ledlvl==5){
    for(int i=0;i<5;i++){
      digitalWrite(lpin[i],HIGH);
    }
    delay(ft);
    for(int i=0;i<5;i++){
      digitalWrite(lpin[i],LOW);
      
    }
    delay(ft);
  }
  // Otherwise: light as many LEDs as the level, turn off the rest
  else{
    for (int i=0;i<5;i++){
      if (i<ledlvl){
      digitalWrite(lpin[i],HIGH);
      }
      else{
      digitalWrite(lpin[i],LOW);
      }
    }
  }
}
