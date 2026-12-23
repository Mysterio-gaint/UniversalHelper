#include "calc.h"

using namespace std;

void runCalculator() {
    int a, b;
    char op;
    cout << "\n--- КАЛЬКУЛЯТОР ---\n";
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите знак: ";
    cin >> op;
    cout << "Введите второе число: ";
    cin >> b;

    if (op == '+') cout << "Результат: " << a + b << endl;
    else if (op == '-') cout << "Результат: " << a - b << endl;
    else if (op == '*') cout << "Результат: " << a * b << endl;
    else if (op == '/') {
        if (b == 0) cout << "Ошибка: деление на ноль" << endl;
        else cout << "Результат: " << a / b << endl;
    }
    else cout << "Неизвестная операция" << endl;
}