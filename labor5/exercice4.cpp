// Разложить число на простые множители
#include <iostream>
#include <vector> // эта библиотека используется для хранения простых множителей в динамическом массиве
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    std::cout << "Введите число: ";
    std::cin >> n;

    int original = n;
    std::vector<int> factors;

    for (int divisor = 2; divisor * divisor <= n; ++divisor) { // проверка делителей до квадратного корня из n
        while (n % divisor == 0) {
            factors.push_back(divisor); // добавление делителя в список простых множителей
            n /= divisor;
        }
    }

    if (n > 1) {
        factors.push_back(n);
    }

    std::cout << original << " = ";
    for (size_t i = 0; i < factors.size(); ++i) {
        if (i > 0) {
            std::cout << " x ";
        }
        std::cout << factors[i];
    }
    std::cout << "\n";
    std::cin.get();
    return 0;
}
