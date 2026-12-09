#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    srand(time(0));                  // запускаем генератор случайных чисел
    int secret = rand() % 100 + 1;   // число от 1 до 100
    int guess = 0;
    int attempts = 0;

    cout << "Я загадал число от 1 до 100. Угадай!" << endl;

    while (guess != secret) {
        cout << "Твой вариант: ";
        cin >> guess;

        // проверка: ввели ли вообще число
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Нужно ввести число!" << endl;
            continue;
        }

        if (guess < 1 || guess > 100) {
            cout << "Число должно быть от 1 до 100!" << endl;
            continue;
        }

        attempts++;

        if (guess < secret)
            cout << "Моё число больше!" << endl;
        else if (guess > secret)
            cout << "Моё число меньше!" << endl;
        else
            cout << "Угадал! Попыток: " << attempts << endl;
    }

    return 0;
}
