#include "gui.h"
#define GUI_H
#define GUI_C

int main()
{
     int G ;
    for(int i = 0 ; i < width * height * RGB;i++)
    pixels[i]=255;
    pixels[0] = 255;
    pixels[1] = 0;
    pixels[2] = 0;
    printf("Pixel 0 = R:%d G:%d B:%d\n",
           pixels[0], pixels[1], pixels[2]);
    for(int y = 0 ; y <  8 ;y++){  
        for(int x = 0 ; x < 8 ;x++){ 
         G = (y * 8 + x) * RGB;
        pixels[G]     = 0; //\\R
        pixels[G + 1] = 255;//\\g
        pixels[G + 2] = 0;//b;
    }
}
printf("Pixel 0 = R:%d G:%d B:%d\n",
  pixels[G], pixels[G+1], pixels[G+2]);
  
   return 0;
}