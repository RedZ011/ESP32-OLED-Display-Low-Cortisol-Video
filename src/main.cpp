#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <animation.h>

// Define screen dimensions
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

// Define the ESP32 pins connected to the OLED
#define OLED_MOSI   23
#define OLED_CLK    18
#define OLED_DC     2
#define OLED_CS     5
#define OLED_RESET  4

// Initialize the display using software SPI
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT,
  OLED_MOSI, OLED_CLK, OLED_DC, OLED_RESET, OLED_CS);

void setup() {
  Serial.begin(115200);

  // SSD1306_SWITCHCAPVCC = generate display voltage from 3.3V internally
  if(!display.begin(SSD1306_SWITCHCAPVCC)) {
    Serial.println(F("SSD1306 allocation failed"));
    for(;;); // Don't proceed, loop forever
  }

 // Clear the buffer
 
 display.clearDisplay();

 // image array
// 'frame_73_delay_0', 128x64px
};




void loop() {
for(int i = 0 ; i < 73 ; i++){

  display.clearDisplay();
  
  const unsigned char* current_frame = (const unsigned char*)pgm_read_ptr(&(frames[i]));
  delay(30);
display.drawBitmap(0,0,current_frame,128,64,1);

  display.display();
}  
}