//#include "FS.h"
#include <SPI.h>
#include <TFT_eSPI.h>

TFT_eSPI tft = TFT_eSPI();

  int xpos = 100;
  int ypos = 100;
  int dx=20;
  int dy=20;
  int xpos1 = 100;
  int ypos1 = 100;
  int appSelect=0;
  int jjj=0;

void setup(void) {

  Serial.begin(115200);
  tft.init();
 // tft.fillScreen((0xFFFF));
  tft.fillScreen(TFT_BLACK);
}

void loop() {
  uint16_t x, y;
  tft.setRotation(3);
  tft.fillRoundRect(0,0,60,60,5,TFT_BLUE);
  tft.fillRoundRect(60,0,60,60,5,TFT_YELLOW);
  tft.fillRoundRect(120,0,60,60,5,TFT_RED);
  if (tft.getTouch(&x, &y)) {
    //tft.fillEllipse(x,y,10,10,TFT_BLACK);
    tft.fillRect(190,20,120,20,TFT_BLACK);
    tft.setTextSize(2);
    tft.setTextColor(TFT_BLACK);
    tft.setCursor(210,20);
    tft.print(int(x));
    tft.print(" ");
    tft.print(int(y));
    delay(100);
    tft.setTextColor(TFT_WHITE);
    tft.setCursor(210,20);
    tft.print(int(x));
    tft.print(" ");
    tft.print(int(y));
  }
  if (320>=x  &&  x>=260 && y<=230 && y>=180){  //Touch pico Pong

  if (appSelect==2){
    xpos1=100;
    ypos1=100;
  }
  if (appSelect==3){
    tft.fillRect(0,0,320,240,TFT_BLACK);
  }
  appSelect=1;
  }
  if(appSelect==1){
  xpos1=xpos1 + dx;
  ypos1=ypos1 + dy;

  tft.drawLine(290, 70, 10, 70, TFT_WHITE);  //yoko
  //tft.drawLine(240, 130, 10, 130, TFT_WHITE);
  tft.drawLine(290, 230, 10, 230, TFT_WHITE);  //yoko
  //tft.drawLine(240, 280, 10, 280, TFT_WHITE);
  //tft.drawLine(240, 230, 240, 70, TFT_WHITE);  //Vertical
  tft.drawLine(290, 230, 290, 70, TFT_WHITE);  //Vertical
  tft.drawLine(10, 230, 10, 70, TFT_WHITE);  //vertical

  if (xpos1>250){
    dx=-dx;
  }
  if (xpos1<2){
    dx=-dx;
  }
  if (ypos1>240){
    dy=-dy;
  }
  if (ypos1<100){
    dy=-dy;
  }

  tft.fillRect(xpos1+20,ypos1,10,10,TFT_WHITE);
  tft.fillRect(xpos1, 220, 40, 10, TFT_WHITE);
  tft.fillRect(xpos1, 70, 40, 10, TFT_WHITE);
  delay(30);
  tft.fillRect(xpos1+20,ypos1,10,10,TFT_BLACK);
  tft.fillRect(xpos1, 220, 40, 10, TFT_BLACK);
  tft.fillRect(xpos1, 70, 40, 10, TFT_BLACK);


  }
  if (260>=x  &&  x>=200 && y<=230 && y>=180){   //Touch pico Invaders

  if (appSelect==1){
    xpos=100;
    ypos=100;
  }
  if (appSelect==3 or appSelect==1){
    tft.fillRect(0,0,320,240,TFT_BLACK);
  }
  appSelect=2;
  }
  if (appSelect==2){
   tft.setRotation(3);
   ypos=0;
   xpos=xpos + dx;

  if (xpos>240){
    dx=-dx;
  }
  if (xpos<20){
    dx=-dx;
  }

  tft.fillRect(xpos+10, ypos+80, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+30, ypos+80, 10, 10, TFT_YELLOW);

  tft.fillRect(xpos+0, ypos+80+10, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+10, ypos+80+10, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+20, ypos+80+10, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+30, ypos+80+10, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+40, ypos+80+10, 10, 10, TFT_YELLOW);

  tft.fillRect(xpos, ypos+80+20, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+10, ypos+80+20, 10, 10, TFT_WHITE);
  tft.fillRect(xpos+20, ypos+80+20, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+30, ypos+80+20, 10, 10, TFT_WHITE);
  tft.fillRect(xpos+40, ypos+80+20, 10, 10, TFT_YELLOW);

  tft.fillRect(xpos+0, ypos+80+30, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+10, ypos+80+30, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+20, ypos+80+30, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+30, ypos+80+30, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+40, ypos+80+30, 10, 10, TFT_YELLOW);

  tft.fillRect(xpos+10, ypos+80+40, 10, 10, TFT_YELLOW);
  tft.fillRect(xpos+30, ypos+80+40, 10, 10, TFT_YELLOW);

  //tft.fillRect(240+x, 180, 20, 20, TFT_YELLOW);
  //tft.fillRect(220+x, 200, 60, 20, TFT_YELLOW);
  tft.fillRect(240-x+55, 180, 20, 20, TFT_YELLOW);
  tft.fillRect(220-x+55, 200, 60, 20, TFT_YELLOW);

   delay(200);

  //tft.fillRect(240+x, 180, 20, 20, TFT_BLACK);
  //tft.fillRect(220+x, 200, 60, 20, TFT_BLACK);
  tft.fillRect(240-x+55, 180, 20, 20, TFT_BLACK);
  tft.fillRect(220-x+55, 200, 60, 20, TFT_BLACK);

  tft.fillRect(xpos+10, ypos+80, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+30, ypos+80, 10, 10, TFT_BLACK);

  tft.fillRect(xpos+0, ypos+80+10, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+10, ypos+80+10, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+20, ypos+80+10, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+30, ypos+80+10, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+40, ypos+80+10, 10, 10, TFT_BLACK);

  tft.fillRect(xpos, ypos+80+20, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+10, ypos+80+20, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+20, ypos+80+20, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+30, ypos+80+20, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+40, ypos+80+20, 10, 10, TFT_BLACK);

  tft.fillRect(xpos+0, ypos+80+30, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+10, ypos+80+30, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+20, ypos+80+30, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+30, ypos+80+30, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+40, ypos+80+30, 10, 10, TFT_BLACK);

  tft.fillRect(xpos+10, ypos+80+40, 10, 10, TFT_BLACK);
  tft.fillRect(xpos+30, ypos+80+40, 10, 10, TFT_BLACK);
  }

  if (190>=x  &&  x>=130 && y>=160 && y<=220){   //Touch Logikara
  //tft.fillRect(0,0,320,240,TFT_WHITE);
  if (appSelect==1 or appSelect==2 or jjj==0){
    tft.fillRect(0,0,320,240,TFT_BLACK);
    jjj=1;
  }
  appSelect=3;
  }
  if (appSelect==3){
  tft.drawLine(240, 70, 10, 70, TFT_WHITE);
  tft.drawLine(240, 130, 10, 130, TFT_WHITE);
  tft.drawLine(240, 230, 10, 230, TFT_WHITE);
  tft.drawLine(240, 230, 240, 70, TFT_WHITE);
  tft.drawLine(10, 230, 10, 70, TFT_WHITE);
  tft.drawCircle(50,190,30,TFT_WHITE);
  tft.fillRoundRect(104,160,60,60,5,TFT_BLUE);
  tft.setTextSize(2);
  tft.setTextColor(TFT_WHITE);
  tft.setCursor(122,192);
  tft.print("ON");
  tft.fillRoundRect(170,160,60,60,5,TFT_YELLOW);
  tft.setTextSize(2);
  tft.setTextColor(TFT_BLACK);
  tft.setCursor(185,192);
  tft.print("OFF");

  tft.fillRoundRect(245,70,64,170,5,TFT_YELLOW);
  tft.fillRect(248,256-y,55,20,TFT_BLACK);


 
  if (64>=x && 10<=x && y>=40 && y<=190){
    tft.fillRect(250,40,50,30,TFT_BLACK);

    tft.setTextSize(2);
    tft.setTextColor(TFT_WHITE);
    tft.setCursor(260,55);
    tft.print(int(y));
    delay(200);
    tft.setTextColor(TFT_BLACK);
    tft.setCursor(260,55);
    tft.print(int(y));
   // if ((int(256-y)>=240)){
   //   y=200;
   // }

    //tft.fillRect(370,0,64,64,TFT_BLACK);
  }
    if (160>=x  &&  x>=100 && y<=130 && y>=30){ 
    tft.fillRoundRect(100,75,50,50,5,TFT_YELLOW);
    tft.fillCircle(50,190,30,TFT_YELLOW);
    }
    if (200>=x  &&  x>=160 && y<=130 && y>=30){ 
    tft.fillRoundRect(100,75,50,50,5,TFT_BLUE);
    tft.fillCircle(50,190,30,TFT_BLUE);
    }
  }
}










