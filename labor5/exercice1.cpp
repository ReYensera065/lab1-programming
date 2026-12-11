//  Вывести таблицу значений функции y = sin(x) для x от 0 до π с шагом π/10

#include <iostream>
#include <cmath>
#include <iomanip>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    const double PI = 3.14159265358979323846; // ввод числа Пи с высокой точностью

    std::cout << std::setw(8) << "x" //  вывод заголовков таблицы с отступом в 8  и
              << std::setw(10) << "sin(x)" << "\n";//10 символов соответственно
    std::cout << std::string(20, '-') << "\n";

    std::cout << std::fixed << std::setprecision(4); // установка формата вывода с фиксированной точкой и 4 знаками после запятой

    for (int i = 0; i <= 10; ++i) { // цикл от 0 до 10 включительно
        double x = i * PI / 10.0;
        double y = std::sin(x);
        std::cout << std::setw(8) << x
                  << std::setw(10) << y << "\n";
    }
    std::cin.get();
    return 0;
}
