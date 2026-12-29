#include <LiquidCrystal.h>
#include <Servo.h>

// Defining the pins
const int servo_motor = 9;
const int buzzer = 8;
const int red_led = 7;
const int green_led = 6; 
const int button = 13; 
const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2; 
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

int doseCount = 0;
int button_state = 0;
int last_button_state = HIGH;


Servo myservo;  // create servo object to control a servo
// twelve servo objects can be created on most boards


// the setup routine runs once when you press reset:
void setup() {
  Serial.begin(9600); 
  pinMode(red_led, OUTPUT);
  pinMode(green_led, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(button, INPUT_PULLUP);
  myservo.attach(servo_motor);
  myservo.write(0); // Start cleanly at 0° instead of jumping to 90°
  lcd.begin(16,2); 
  lcd.print("Dose not taken.");
  digitalWrite(red_led, HIGH);
}

// the loop routine runs over and over again forever:
void loop() {
  button_state = digitalRead(button);
  
  //if button pressed, then the button_state is LOW
  if (button_state != last_button_state) {
  if (button_state ==  LOW ) {
    // button pressed, when the user wishes to dispense a dose 
    digitalWrite(green_led, HIGH); //the green led show that the dose has been dispensed
    digitalWrite(red_led, LOW); //the red led gets switched off
    doseCount += 1;
    myservo.write((doseCount % 8) * 25.71);
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("Dose dispensed!");
    lcd.setCursor(0,1);
    lcd.print("Take your pill!");
  }
  delay(50);
  }
  last_button_state = button_state;
}
  
