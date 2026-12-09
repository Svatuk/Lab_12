#include <iostream>
#include "BinFile.h"

using namespace std;

int main()
{
    char fname[100];                    // ім'я першого файлу
    cout << "enter file name 1: "; cin >> fname;

    CreateBIN(fname);                   // ввели числа файлу з клавіатури
    PrintBIN(fname);                    // вивели вміст першого файлу на екран

    char gname[100];                    // ім'я другого файлу
    cout << "enter file name 2: "; cin >> gname;

    ProcessBIN(fname, gname);           // переписали у другий файл значення cos x
    PrintBIN(gname);                    // вивели вміст другого файлу на екран

    return 0;
}