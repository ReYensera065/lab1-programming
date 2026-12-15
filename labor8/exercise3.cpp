// Задача: Реализовать математические функции через модуль.

#include "exercise3.h" //  подключаем заголовочный файл с объявлениями функций
#include <windows.h>
#include <iostream>

int gcd(int a, int b) { // функция для нахождения наибольшего общего делителя (НОД) двух чисел
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b) { // функция для нахождения наименьшего общего кратного (НОК) двух чисел
    return (a * b) / gcd(a, b);
}

bool isPerfect(int n) { //  функция для проверки, является ли число совершенным (сумма его делителей равна самому числу)
    if (n < 2) return false;
    int sum = 0;
    for (int i = 1; i < n; ++i) {
        if (n % i == 0) sum += i;
    }
    return sum == n;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::cout << gcd(13, 51) << "\n";     // 120
    std::cout << lcm(50, 12) << "\n"; // 120
    std::cout << isPerfect(121) << "\n";
    return 0;
}
