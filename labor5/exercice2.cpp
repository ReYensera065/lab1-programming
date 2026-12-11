//  Написать программу, которая вычисляет:
// Сумму чисел от 1 до N
// Произведение чисел от 1 до N (факториал)
// Сумму квадратов чисел от 1 до N
#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    std::cout << "Введите N: ";
    std::cin >> n;

    long long sumNumbers = 0;
    long long product = 1;
    long long sumSquares = 0;

    for (int i = 1; i <= n; ++i) {
        sumNumbers += i;
        product *= i;
        sumSquares += static_cast<long long>(i) * i;
    }

    std::cout << "Сумма: " << sumNumbers << "\n";
    std::cout << "Произведение (N!): " << product << "\n";
    std::cout << "Сумма квадратов: " << sumSquares << "\n";
    std::cin.get();
    return 0;
}
