// Задача: Вывести следующие фигуры:
// 1. Прямоугольник N×M
// 2. Треугольник высотой N
// 3. Ёлочка высотой N
// 4. Ромб высотой N

#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n = 5;

    // 1. Прямоугольник NxM
    std::cout << "Прямоугольник:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            std::cout << "*";
        }
        std::cout << "\n";
    }

    // 2. Треугольник
    std::cout << "\nТреугольник:\n";
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < i; ++j) {
            std::cout << "*";
        }
        std::cout << "\n";
    }

    // 3. Ёлочка
    std::cout << "\nЁлочка:\n";
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < n - i; ++j) {
            std::cout << " ";
        }
        for (int j = 0; j < 2 * i - 1; ++j) {
            std::cout << "*";
        }
        std::cout << "\n";
    }

    // 4. Ромб это 2 ёлочки только 1 идёт от меньшего к большему и обратно
    std::cout << "\nРомб:\n";
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < n - i; ++j) {
            std::cout << " ";
        }
        for (int j = 0; j < 2 * i - 1; ++j) {
            std::cout << "*";
        }
        std::cout << "\n";
    }
    for (int i = n - 1; i >= 1; --i) {
        for (int j = 0; j < n - i; ++j) {
            std::cout << " ";
        }
        for (int j = 0; j < 2 * i - 1; ++j) {
            std::cout << "*";
        }
        std::cout << "\n";
    }

    return 0;
}
