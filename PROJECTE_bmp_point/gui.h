#ifndef GUI_H
#define GUI_H
#include <stdio.h>
// *TODO backgornde domin
#include <stdio.h>
#define width 1080
#define height 780
#define RGB 3
 unsigned char pixels[width*height*RGB];
 unsigned char file_Header[14] = { 'B', 'M', 0, 0, 0, 0, 0, 0, 0, 0, 54, 0, 0, 0};
 unsigned char info_Header[40];
 
 FILE *f ;
 /* BMP */
void write_bmp(const char *filename);


#endif 