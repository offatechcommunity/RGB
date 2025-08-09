/*
 * RGB LED SMD Module Test
 * Tests RGB LED with color cycling
 * 
 * Connections:
 * RGB LED R -> Pin 3 (PWM)
 * RGB LED G -> Pin 5 (PWM)
 * RGB LED B -> Pin 6 (PWM)
 * RGB LED GND -> GND
 */

#define RGB_LED_R 3
#define RGB_LED_G 5
#define RGB_LED_B 6

void setup() {
  Serial.begin(9600);
  Serial.println("RGB LED Test Starting...");
  
  pinMode(RGB_LED_R, OUTPUT);
  pinMode(RGB_LED_G, OUTPUT);
  pinMode(RGB_LED_B, OUTPUT);
  
  // Turn off all LEDs initially
  analogWrite(RGB_LED_R, 0);
  analogWrite(RGB_LED_G, 0);
  analogWrite(RGB_LED_B, 0);
}

void loop() {
  Serial.println("Testing RGB LED Colors...");
  
  // Red
  Serial.println("Red");
  analogWrite(RGB_LED_R, 255);
  analogWrite(RGB_LED_G, 0);
  analogWrite(RGB_LED_B, 0);
  delay(1000);
  
  // Green
  Serial.println("Green");
  analogWrite(RGB_LED_R, 0);
  analogWrite(RGB_LED_G, 255);
  analogWrite(RGB_LED_B, 0);
  delay(1000);
  
  // Blue
  Serial.println("Blue");
  analogWrite(RGB_LED_R, 0);
  analogWrite(RGB_LED_G, 0);
  analogWrite(RGB_LED_B, 255);
  delay(1000);
  
  // Yellow (Red + Green)
  Serial.println("Yellow");
  analogWrite(RGB_LED_R, 255);
  analogWrite(RGB_LED_G, 255);
  analogWrite(RGB_LED_B, 0);
  delay(1000);
  
  // Cyan (Green + Blue)
  Serial.println("Cyan");
  analogWrite(RGB_LED_R, 0);
  analogWrite(RGB_LED_G, 255);
  analogWrite(RGB_LED_B, 255);
  delay(1000);
  
  // Magenta (Red + Blue)
  Serial.println("Magenta");
  analogWrite(RGB_LED_R, 255);
  analogWrite(RGB_LED_G, 0);
  analogWrite(RGB_LED_B, 255);
  delay(1000);
  
  // White (All colors)
  Serial.println("White");
  analogWrite(RGB_LED_R, 255);
  analogWrite(RGB_LED_G, 255);
  analogWrite(RGB_LED_B, 255);
  delay(1000);
  
  // Off
  Serial.println("Off");
  analogWrite(RGB_LED_R, 0);
  analogWrite(RGB_LED_G, 0);
  analogWrite(RGB_LED_B, 0);
  delay(1000);
  
  // Fade effect
  Serial.println("Fade Effect");
  for(int i = 0; i <= 255; i += 5) {
    analogWrite(RGB_LED_R, i);
    analogWrite(RGB_LED_G, 255 - i);
    analogWrite(RGB_LED_B, i / 2);
    delay(50);
  }
  
  delay(2000);
}