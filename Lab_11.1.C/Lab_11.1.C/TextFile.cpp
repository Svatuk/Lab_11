#define _CRT_SECURE_NO_WARNINGS
#include "TextFile.h"
#include <stdio.h>

void PrintTXT(char* fname)        // виведення файлу на екран
{
    FILE* f = fopen(fname, "r");  // відкрили файл для зчитування
    if (f == NULL)                // файл не вдалося відкрити
        return; 
    int ch;                       // прочитаний символ
    while ((ch = getc(f)) != EOF)     // поки можна прочитати символ
        putc(ch, stdout);             // виводимо його на екран
    printf("\n");
    fclose(f);                    // закрили файл
}

int CountCommaDash(char* fname)   // обчислення кількості пар сусідніх символів
{                                 // s[i][j] = ',' та s[i][j+1] = '-' в одному рядку
    FILE* f = fopen(fname, "r");  // відкрили файл для зчитування
    if (f == NULL)                // файл не вдалося відкрити
        return 0;
    int k = 0;                    // кількість пар ",-"
    int prev = 0;                 // попередній прочитаний символ
    int ch;                       // поточний прочитаний символ
    while ((ch = getc(f)) != EOF)     // поки можна прочитати символ
    {
        if (prev == ',' && ch == '-')   // кома, а одразу за нею тире
            k++;
        prev = ch;                // поточний символ стає попереднім
    }                             
    fclose(f);                 
    return k;
}