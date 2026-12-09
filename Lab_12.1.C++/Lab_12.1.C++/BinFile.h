#pragma once

void CreateBIN(char* fname);                // створення файлу цілих чисел, введених з клавіатури
void PrintBIN(char* fname);                 // виведення вмісту файлу на екран
bool IsCosValue(const int x);               // чи може число x бути значенням функції cos x
void ProcessBIN(char* fname, char* gname);  // переписати з файлу f у файл g числа, які можуть бути значеннями cos x