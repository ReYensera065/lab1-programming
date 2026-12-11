// Вывести первые N чисел Фибоначчи.
// Числа Фибоначчи — это элементы числовой последовательности
// 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144…, где первые два числа равны 0 и 1,
// а каждое следующее равно сумме двух предыдущих
#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    std::cout << "Введите N: ";
    std::cin >> n;

    long long a = 0, b = 1;

    std::cout << "Первые " << n << " чисел Фибоначчи:\n";
    for (int i = 0; i < n; ++i) { // цикл для вывода первых n чисел Фибоначчи
        std::cout << a << " ";
        long long temp = a + b;
        a = b;
        b = temp;
    }
    std::cout << "\n";
    std::cin.get();
    return 0;
}
