#include <iostream>
#include <windows.h>

using namespace std;

//#include "calc.h"
//#include "strings.h"
//#include "numbers.h"

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    int choice = -67;
    while (choice != 4) {
        cout << "\n=== УНИВЕРСАЛЬНЫЙ ПОМОЩНИК ===\n";
        cout << "1. Калькулятор (Участник 2)" << endl;
        cout << "2. Работа со строками (Участник 3)" << endl;
        cout << "3. Работа с числами (Участник 4)" << endl;
        cout << "4. Выход" << endl;
        cout << "Выберите модуль: ";
        cin >> choice;

        switch (choice) {
        case 1: /*runCalculator();*/ break;
        case 2: /*runStringHelper();*/ break;
        case 3: /*runNumberHelper();*/ break;
        case 4: cout << "Выход из программы" << endl; break;
        default: cout << "Неверный выбор" << endl; break;
        }
    }

    return 0;
}