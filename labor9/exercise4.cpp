// Задание 4 (командное, вариант 5): Генератор чётных чисел.
// Написать генератор, который выдаёт только чётные числа
// из заданного диапазона.

#include <iostream>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // Ключевые переменные: start и finish — границы диапазона.
    int start, finish;
    std::cout << "Введите начало диапазона: ";
    std::cin >> start;
    std::cout << "Введите конец диапазона: ";
    std::cin >> finish;

    std::cout << "Чётные числа в диапазоне [" << start << "; " << finish << "]: ";

    // Если начало нечётное, сдвигаем его к первому чётному числу.
    if (start % 2 != 0) {
        start++;
    }

    // генератора — цикл с шагом 2.
    for (int i = start; i <= finish; i += 2) {
        std::cout << i << " ";
    }
    std::cout << "\n";

    std::cin.get();
    return 0;
}
