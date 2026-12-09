// Задача: Написать программу вычисления факториала через рекурсию.

#include <iostream>
#include <windows.h>

long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

long long factorialIter(int n) {
    long long result = 1;
    for (int i = 1; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::cout << factorial(5) << "\n";     // 120
    std::cout << factorialIter(5) << "\n"; // 120
    return 0;
}
