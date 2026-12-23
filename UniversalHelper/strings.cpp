#include "strings.h"

using namespace std;

void runStringHelper() {
    int choice;
    cout << "\n--- РАБОТА СО СТРОКАМИ ---\n";
    cout << "1. Посчитать гласные (латиница)" << endl;
    cout << "2. Сравнить две строки" << endl;
    cout << "Выбор: ";
    cin >> choice;

    if (choice == 1) {
        string text;
        cout << "Введите слово на английском: ";
        cin >> text;

        int vowels = 0;
        string allVowels = "aeiouyAEIOUY";
        for (int i = 0; i < (int)text.length(); i++) {
            for (int j = 0; j < (int)allVowels.length(); j++) {
                if (text[i] == allVowels[j]) vowels++;
            }
        }
        cout << "Количество гласных: " << vowels << endl;
    }
    else if (choice == 2) {
        string s1, s2;
        cout << "Введите первую строку: ";
        cin >> s1;
        cout << "Введите вторую строку: ";
        cin >> s2;

        if (s1 == s2) cout << "Строки одинаковые" << endl;
        else cout << "Строки разные" << endl;
    }
    else cout << "Неверный пункт" << endl;
}