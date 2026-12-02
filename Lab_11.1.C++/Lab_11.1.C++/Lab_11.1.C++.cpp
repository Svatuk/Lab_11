#include <iostream>
#include "TextFile.h"

using namespace std;

int main()
{
    char fname[100];             // ім'я файлу
    cout << "enter file name: "; cin >> fname;

    PrintTXT(fname);             // вивели вміст файлу на екран

    int k = CountCommaDash(fname);   // кількість пар ",-"
    if (k > 0)
        cout << "file contains pairs \",-\"" << endl;
    else
        cout << "file does not contain pairs \",-\"" << endl;
    cout << "k(,-) = " << k << endl;

    return 0;
}