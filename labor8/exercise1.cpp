// Задача: Написать программу с вызовом функции проверки простоты числа.

#include <iostream>
#include <cmath>
#include <windows.h>

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= std::sqrt(n); ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    for (int num = 1; num < 20; ++num) {
        if (isPrime(num)) {
            std::cout << num << " ";
        }
    }
    std::cout << "\n";
    return 0;
}
