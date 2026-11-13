// Задача: Напишите программу, которая решает квадратное уравнение ax² + bx + c = 0.
// Формула: D = b² − 4ac
// • D > 0: два корня
// • D = 0: один корень
// • D < 0: нет действительных корней
#include <iostream>
#include <cmath>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    double a, b, c;
    std::cout << "Введите a, b, c: ";
    std::cin >> a >> b >> c;

    if (a == 0) {                       // линейное уравнение
        if (b == 0) {
            std::cout << (c == 0 ? "Бесконечно много решений\n"
                                 : "Решений нет\n");
        } else {
            std::cout << "Уравнение линейное, x = " << -c / b << "\n";
        }
    } else {
        double d = b * b - 4 * a * c;
        std::cout << "D = " << d << "\n";
        if (d > 0) {
            double x1 = (-b + std::sqrt(d)) / (2 * a);
            double x2 = (-b - std::sqrt(d)) / (2 * a);
            std::cout << "Два корня: x1 = " << x1
                      << ", x2 = " << x2 << "\n";
        } else if (d == 0) {
            std::cout << "Один корень: x = " << -b / (2 * a) << "\n";
        } else {
            std::cout << "Действительных корней нет\n";
        }
    }
    return 0;
}
