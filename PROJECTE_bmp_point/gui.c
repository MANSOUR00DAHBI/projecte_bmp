
 #include "gui.h"  
#ifndef GUI_C
#define GUI_C

#define GUI_H

/* BMP */
void write_bmp(const char *filename){
    
  printf("hello, world \n");

  
    f = fopen("rgb1080x780_1.bmp", "wb");

    int rowSize = (width * 3 + 3) & (~3); // padding
    int imageSize = rowSize * height;
    int fileSize = 54 + imageSize; // 14+40 header + pixel data
    for (int y = 0; y < height; y++)
    {
        for (int x = 0; x < width; x++)
        {
            int idx = (y * width + x) * 3;
            pixels[idx + 0] = 255; // Rcd
            pixels[idx + 1] = 255; // G
            pixels[idx + 2] = 255; // B
        }
    }
    file_Header[2] = (unsigned char)(fileSize);
    file_Header[3] = (unsigned char)(fileSize >> 8);
    file_Header[4] = (unsigned char)(fileSize >> 16);
    file_Header[5] = (unsigned char)(fileSize >> 24);

    info_Header[0] = 40; // header size
    info_Header[4] = (unsigned char)(width);
    info_Header[5] = (unsigned char)(width >> 8);
    info_Header[6] = (unsigned char)(width >> 16);
    info_Header[7] = (unsigned char)(width >> 24);
    info_Header[8] = (unsigned char)(height);
    info_Header[9] = (unsigned char)(height >> 8);
    info_Header[10] = (unsigned char)(height >> 16);
    info_Header[11] = (unsigned char)(height >> 24);
    info_Header[12] = 1;  // planes
    info_Header[14] = 24; // bits per pixel (RGB)
    fwrite(file_Header, 1, 14, f);
    fwrite(info_Header, 1, 40, f);
    // Pixel data (bottom-up)
    unsigned char row[rowSize];
    for (int y = height - 1; y >= 0; y--)
    {
        for (int x = 0; x < width; x++)
        {
            int idx = (y * width + x) * 3;
            row[x * 3 + 0] = pixels[idx + 2]; // B
            row[x * 3 + 1] = pixels[idx + 1]; // G
            row[x * 3 + 2] = pixels[idx + 0]; // R
        }
        // padding
        for (int p = width * 3; p < rowSize; p++)
            row[p] = 0;
        fwrite(row, 1, rowSize, f);
    }
    fclose(f);
    printf("RGB 16x16 BMP created: rgb1080x780.bmp\n");

}
#endif