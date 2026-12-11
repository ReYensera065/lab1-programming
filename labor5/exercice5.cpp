// Задача: Написать программу, которая:
// • Считает количество цифр в числе
// • Находит сумму цифр
// • Находит произведение цифр
// • Переворачивает число
#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    std::cout << "Введите число: ";
    std::cin >> n;

    int count = 0;
    int total = 0;
    int product = 1;
    int reversedNum = 0;

    if (n == 0) {
        count = 1;
        product = 0;
    }

    while (n > 0) {
        int digit = n % 10;
        ++count;
        total += digit;
        product *= digit;
        reversedNum = reversedNum * 10 + digit;
        n /= 10;
    }

    std::cout << "Количество цифр: " << count << "\n";
    std::cout << "Сумма цифр: " << total << "\n";
    std::cout << "Произведение цифр: " << product << "\n";
    std::cout << "Перевёрнутое число: " << reversedNum << "\n";
    std::cin.get();
    return 0;
}
