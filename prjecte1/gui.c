#include "gui.h"

unsigned char pixels[WIDTH * HEIGHT * RGB];
unsigned char fileHeader[14] = {
  'B','M',0,0,0,0,0,0,0,0,54,0,0,0
};
unsigned char infoHeader[40] = {0};
FILE *f;

void clear(unsigned char r, unsigned char g, unsigned char b)
{
  for (int y = 0; y < HEIGHT; y++)
    for (int x = 0; x < WIDTH; x++)
      put_pixel(x, y, r, g, b);
}

void put_pixel(int x, int y, unsigned char r, unsigned char g, unsigned char b)
{
  if (x < 0 || y < 0 || x >= WIDTH || y >= HEIGHT)
    return;

  int i = (y * WIDTH + x) * RGB;
  pixels[i]     = r;
  pixels[i + 1] = g;
  pixels[i + 2] = b;
}

void draw_rect(int x, int y, int w, int h,
               unsigned char r, unsigned char g, unsigned char b)
{
  for (int j = y; j < y + h; j++)
    for (int i = x; i < x + w; i++)
      put_pixel(i, j, r, g, b);
}

void draw_circle(int cx, int cy, int radius,
                 unsigned char r, unsigned char g, unsigned char b)
{
  for (int y = 0; y < HEIGHT; y++)
    for (int x = 0; x < WIDTH; x++)
    {
      int dx = x - cx;
      int dy = y - cy;
      if (dx*dx + dy*dy <= radius*radius)
        put_pixel(x, y, r, g, b);
    }
}

void write_bmp(const char *filename)
{
  int rowSize = (WIDTH * 3 + 3) & (~3);
  int imageSize = rowSize * HEIGHT;
  int fileSize = 54 + imageSize;

  f = fopen(filename, "wb");

  fileHeader[2] = fileSize;
  fileHeader[3] = fileSize >> 8;
  fileHeader[4] = fileSize >> 16;
  fileHeader[5] = fileSize >> 24;

  infoHeader[0] = 40;
  infoHeader[4] = WIDTH;
  infoHeader[8] = HEIGHT;
  infoHeader[12] = 1;
  infoHeader[14] = 24;

  fwrite(fileHeader, 1, 14, f);
  fwrite(infoHeader, 1, 40, f);

  unsigned char row[rowSize];
  for (int y = HEIGHT - 1; y >= 0; y--)
  {
    for (int x = 0; x < WIDTH; x++)
    {
      int i = (y * WIDTH + x) * 3;
      row[x*3+0] = pixels[i+2];
      row[x*3+1] = pixels[i+1];
      row[x*3+2] = pixels[i];
    }
    for (int p = WIDTH*3; p < rowSize; p++)
      row[p] = 0;
    fwrite(row, 1, rowSize, f);
  }
  fclose(f);
}
void print_console() {
    for(int y=0; y<HEIGHT; y++) {
        for(int x=0; x<WIDTH; x++) {
            int i = (y*WIDTH + x)*RGB;
            unsigned char r = pixels[i];
            unsigned char g = pixels[i+1];
            unsigned char b = pixels[i+2];

            if(r==255 && g==0 && b==0) printf("R");      // أحمر
            else if(r==0 && g==255 && b==0) printf("G"); // أخضر
            else if(r==0 && g==0 && b==255) printf("B"); // أزرق
            else printf(".");                              // أبيض / فارغ
        }
        printf("\n");
    }
}

int test() {
    clear(255,255,255);               // خلفية بيضاء

    draw_rect(1,1,6,6,255,0,0);       // مربع أحمر
    draw_circle(8,8,5,0,0,255);       // دائرة زرقاء
    // مثال مثلث أخضر (8x8) بالـ put_pixel مباشرة
    put_pixel(2,12,0,255,0);
    put_pixel(3,11,0,255,0);
    put_pixel(4,10,0,255,0);
    put_pixel(5,11,0,255,0);
    put_pixel(6,12,0,255,0);

    print_console();                   // عرض الشكل فالـ console
    return 0;
}
