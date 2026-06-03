#include <Wire.h>               //I2C Communication
#include <Adafruit_SSD1306.h>   //For OLED driver library
#include <Adafruit_GFX.h>       //For drawing shapes

Adafruit_SSD1306 display(128, 64, &Wire, -1);  //Naming OLED as display and giving diplay size and assigning communication through I2C(Wire) | -1 for reset


void setup(){
  
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);  //initialising display 
  display.clearDisplay();
  display.display();
  
  
  display.setCursor(0,0);
  display.setTextSize(1);
  display.setTextColor(WHITE);
  display.println("Hello World");
  display.display();

}



void loop()
{
  
}
