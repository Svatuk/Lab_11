#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "TextFile.h"

int main()
{
    char fname[100];             // ім'я файлу
    printf("enter file name: "); scanf("%99s", fname);

    PrintTXT(fname);             // вивели вміст файлу на екран

    int k = CountCommaDash(fname);   // кількість пар ",-"
    if (k > 0)
        printf("file contains pairs \",-\"\n");
    else
        printf("file does not contain pairs \",-\"\n");
    printf("k(,-) = %d\n", k);

    return 0;
}