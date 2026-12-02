#include "TextFile.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void PrintTXT(char* fname)       // виведення файлу на екран
{
    ifstream fin(fname);         // відкрили файл для зчитування
    string s;                    // прочитаний рядок
    while (getline(fin, s))      // поки можна прочитати рядок
    {
        cout << s << endl;       // виводимо його на екран
    }
    cout << endl;
}

int CountCommaDash(char* fname)  // обчислення кількості пар сусідніх символів
{                                // s[i][j] = ',' та s[i][j+1] = '-' в одному рядку
    ifstream fin(fname);         // відкрили файл для зчитування
    string s;                    // прочитаний рядок
    int k = 0;                   // кількість пар ",-"
    while (getline(fin, s))      // поки можна прочитати рядок
    {                            // скануємо його і рахуємо пари ",-"
        for (unsigned j = 0; j + 1 < s.length(); j++)
            if (s[j] == ',' && s[j + 1] == '-')
                k++;
    }
    return k;
}