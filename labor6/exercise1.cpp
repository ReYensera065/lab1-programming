// Задача: Написать программу, которая:
// 1. Создаёт список из N случайных чисел
// 2. Находит сумму, среднее, минимум, максимум
// 3. Сортирует список
// 4. Удаляет дубликаты (сохраняя порядок)

#include <iostream>
#include <vector> // эта библиотека используется для хранения случайных чисел в динамическом массиве
#include <algorithm> // эта библиотека используется для сортировки и удаления дубликатов
#include <numeric> // эта библиотека используется для вычисления суммы и среднего
#include <random> // эта библиотека используется для генерации случайных чисел
#include <iomanip>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    // 1. Создаём список из N случайных чисел
    int n;
    std::cout << "Введите N: ";
    std::cin >> n;

    std::random_device rd;
    std::mt19937 gen(rd()); // инициализация генератора случайных чисел
    std::uniform_int_distribution<int> dist(1, 100); // малый диапазон, чтобы были дубликаты

    std::vector<int> numbers(n);
    for (int& x : numbers) x = dist(gen); // создаём случайные числа и помещаем их в вектор

    std::cout << "Исходный список: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n";

    // 2. Сумма, среднее, минимум, максимум
    int sum = std::accumulate(numbers.begin(), numbers.end(), 0); // accumulate делает сумму элементов вектора
    std::cout << "сумма: " << sum << "\n";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Среднее: " << static_cast<double>(sum) / n << "\n"; // вычисляем среднее значение
    std::cout << "Минимум: " << *std::min_element(numbers.begin(), numbers.end()) << "\n";
    std::cout << "Максимум: " << *std::max_element(numbers.begin(), numbers.end()) << "\n";

    std::sort(numbers.begin(), numbers.end()); // сортируем вектор
    std::cout << "Отсортированный: ";
    for (int x : numbers) std::cout << x << " "; // выводим отсортированный вектор
    std::cout << "\n";

    // Удаление дубликатов
    numbers.erase(std::unique(numbers.begin(), numbers.end()), numbers.end()); // удаляем дубликаты из вектора
    std::cout << "Без дубликатов: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n";

    std::cin.get();
    return 0;
}
