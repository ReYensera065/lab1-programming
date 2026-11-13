// Задача: Напишите программу, которая по трём сторонам определяет:
// • Существует ли треугольник
// • Тип: равносторонний, равнобедренный, разносторонний
// Условие существования: a + b > c, a + c > b, b + c > a
#include <iostream>
#include <cmath>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    const double EPS = 1e-9;
    double a, b, c;
    std::cout << "Введите стороны a, b, c: ";
    std::cin >> a >> b >> c;

    if (a <= 0 || b <= 0 || c <= 0) {
        std::cout << "Стороны должны быть положительными\n";
    } else if (a + b <= c || a + c <= b || b + c <= a) {
        std::cout << "Треугольник не существует\n";
    } else {
        if (std::fabs(a - b) < EPS && std::fabs(b - c) < EPS) {
            std::cout << "Треугольник равносторонний\n";
        } else if (std::fabs(a - b) < EPS || std::fabs(b - c) < EPS ||
                   std::fabs(a - c) < EPS) {
            std::cout << "Треугольник равнобедренный\n";
        } else {
            std::cout << "Треугольник разносторонний\n";
        }
    }
    return 0;
}
