#include <iostream>
#include <string>
#include <windows.h>

int main () {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int n;
    std::cout << "Введите целое число (>= 0): ";
    std::cin >> n;

    if (std::cin.fail() || n < 0) {
        std::cout << "Ошибка: нужно целое неотрицательное число!" << std::endl;
        return 0;
    }

    // двоичная: делим на 2
    std::string bin = "";
    int t = n;
    if (t == 0) bin = "0";
    while (t > 0) {
        bin = char('0' + t % 2) + bin;
        t = t / 2;
    }

    // восьмеричная: делим на 8
    std::string oct = "";
    t = n;
    if (t == 0) oct = "0";
    while (t > 0) {
        oct = char('0' + t % 8) + oct;
        t = t / 8;
    }

    // шестнадцатеричная: делим на 16
    std::string hex = "";
    t = n;
    if (t == 0) hex = "0";
    while (t > 0) {
        int r = t % 16;
        char c;
        if (r < 10) c = char('0' + r);       // 0-9
        else        c = char('A' + r - 10);  // A-F
        hex = c + hex;
        t = t / 16;
    }

    std::cout << "Двоичная:          " << bin << std::endl;
    std::cout << "Восьмеричная:      " << oct << std::endl;
    std::cout << "Шестнадцатеричная: " << hex << std::endl;

    return 0;
}
