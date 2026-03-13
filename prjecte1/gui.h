#ifndef GUI_H
#define GUI_H

#include <stdio.h>

#define WIDTH 16
#define HEIGHT 16
#define RGB 3

extern unsigned char pixels[WIDTH * HEIGHT * RGB];
extern unsigned char fileHeader[14];
extern unsigned char infoHeader[40];
extern FILE *f;

/* Core */
void clear(unsigned char r, unsigned char g, unsigned char b);
void put_pixel(int x, int y, unsigned char r, unsigned char g, unsigned char b);

/* Shapes */
void draw_rect(int x, int y, int w, int h,
               unsigned char r, unsigned char g, unsigned char b);

void draw_circle(int cx, int cy, int radius,
                 unsigned char r, unsigned char g, unsigned char b);

/* BMP */
void write_bmp(const char *filename);
void print_console();
int test();
#endif
