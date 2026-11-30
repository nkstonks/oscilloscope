#include <Arduino.h>
#include <TFT_eSPI.h>
#include <SPI.h>

TFT_eSPI tft = TFT_eSPI();

void setup() {
  tft.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  tft.setTextSize(1);                     // No size multiplier
  tft.fillScreen(TFT_BLUE);              // Fill the screen with black colour
  tft.setTextColor(TFT_GREEN, TFT_BLACK); // Set text color to green and padding to black

  tft.drawString(" !\"#$%&'()*+,-./0123456", 0, 0, 2); // Takes 4 variables (String, X position, Y position, Font number)
  tft.drawString("789:;<=>?@ABCDEFGHIJKL", 0, 16, 2);  // X,Y coordinates lined up against top left corner (see graphics.md for more info)
  tft.drawString("MNOPQRSTUVWXYZ[\\]^_`", 0, 32);      // If no font # specified, uses last set font
  tft.drawString("abcdefghijklmnopqrstuvw", 0, 48);

  //delay(1000);
}
