#include "numbers.h"

using namespace std;

void runNumberHelper() {
    int choice;
    cout << "\n--- РАБОТА С ЧИСЛАМИ ---\n";
    cout << "1. Перевести число в двоичную систему" << endl;
    cout << "2. Название цифры прописью (0-9)" << endl;
    cout << "Выбор: ";
    cin >> choice;

    if (choice == 1) {
        long long n;
        cout << "Введите целое положительное число: ";
        cin >> n;

        if (n == 0) {
            cout << "Двоичный вид: 0" << endl;
            return;
        }

        string binary = "";
        while (n > 0) {
            if (n % 2 == 0) binary = "0" + binary;
            else binary = "1" + binary;
            n = n / 2;
        }
        cout << "Двоичный вид: " << binary << "\n";
    }
    else if (choice == 2) {
        int digit;
        cout << "Введите цифру от 0 до 9: ";
        cin >> digit;

        switch (digit) {
        case 0: cout << "Ноль" << endl; break;
        case 1: cout << "Один" << endl;; break;
        case 2: cout << "Два" << endl; break;
        case 3: cout << "Три" << endl;; break;
        case 4: cout << "Четыре" << endl; break;
        case 5: cout << "Пять" << endl; break;
        case 6: cout << "Шесть" << endl; break;
        case 7: cout << "Семь" << endl; break;
        case 8: cout << "Восемь" << endl; break;
        case 9: cout << "Девять" << endl; break;
        default: cout << "Это не цифра от 0 до 9" << endl; break;
        }
    }
    else cout << "Неверный пункт.\n";
}