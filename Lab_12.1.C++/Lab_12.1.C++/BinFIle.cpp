#include <iostream>
#include <fstream>
#include "BinFile.h"

using namespace std;

void CreateBIN(char* fname)     // створення файлу цілих чисел, введених з клавіатури
{
    ofstream fout(fname, ios::binary);          // відкрили файл для запису

    char ch;                    // відповідь користувача – чи продовжувати введення
    int x;                      // введене користувачем число
    do
    {
        cout << "enter number: "; cin >> x;     // ввели число
        fout.write((char*)&x, sizeof(x));       // записали число у файл
        cout << "continue? (y/n): "; cin >> ch;
    } while (ch == 'y' || ch == 'Y');
    cout << endl;
}

void PrintBIN(char* fname)      // виведення файлу на екран
{
    ifstream fin(fname, ios::binary);           // відкрили файл для зчитування
    int x;                                      // прочитане число
    while (fin.read((char*)&x, sizeof(x)))      // поки можна прочитати число
    {
        cout << x << endl;                      // виводимо його на екран
    }
    cout << endl;
}

bool IsCosValue(const int x)    // чи може число x бути значенням функції cos x:
{                               // -1 <= cos x <= 1, тому з цілих чисел
    return x >= -1 && x <= 1;   // підходять лише -1, 0 та 1
}

void ProcessBIN(char* fname, char* gname)       // переписати із файлу f у файл g
{                                               // числа, які можуть бути значеннями cos x
    ifstream f(fname, ios::binary);             // відкрили файл для зчитування
    ofstream g(gname, ios::binary);             // відкрили файл для запису

    int x;                                      // прочитане число
    while (f.read((char*)&x, sizeof(x)))        // поки можна прочитати число
    {
        if (IsCosValue(x))                      // якщо число може бути значенням cos x
            g.write((char*)&x, sizeof(x));      // записуємо його у файл g
    }
}