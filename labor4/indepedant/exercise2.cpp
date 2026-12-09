#include <iostream>
#include <string>
#include <windows.h>

using namespace std;
int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int n;
    cout << "Введите целое число (>= 0): ";
    cin >> n;

    // проверка корректности ввода
    if (cin.fail() || n < 0) {
        cout << "Ошибка: нужно целое неотрицательное число!" << endl;
        return 0;
    }

    // --- двоичная (делим на 2) ---
    string bin = "";
    int t = n;
    if (t == 0) bin = "0";
    while (t > 0) {
        bin = char('0' + t % 2) + bin;   // остаток приписываем слева
        t = t / 2;
    }

    // --- восьмеричная (делим на 8) ---
    string oct = "";
    t = n;
    if (t == 0) oct = "0";
    while (t > 0) {
        oct = char('0' + t % 8) + oct;
        t = t / 8;
    }

    // --- шестнадцатеричная (делим на 16) ---
    string hex = "";
    t = n;
    if (t == 0) hex = "0";
    while (t > 0) {
        int r = t % 16;
        char c;
        if (r < 10)
            c = char('0' + r);        // цифры 0-9
        else
            c = char('A' + r - 10);   // буквы A-F
        hex = c + hex;
        t = t / 16;
    }

    cout << "Двоичная:        " << bin << endl;
    cout << "Восьмеричная:    " << oct << endl;
    cout << "Шестнадцатеричная: " << hex << endl;

    return 0;
}
