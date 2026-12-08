#include <iostream>
#include <iomanip>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double weight, height;

    std::cout << "Вес (кг): ";
    std::cin >> weight;
    std::cout << "Рост (см): ";
    std::cin >> height;

    if (std::cin.fail() || weight <= 0 || height <= 0) {
        std::cout << "Ошибка: введите положительные числа!" << std::endl;
        return 0;
    }

    double h = height / 100.0;          // переводим см в метры
    double bmi = weight / (h * h);

    std::cout << std::fixed << std::setprecision(1);
    std::cout << "ИМТ = " << bmi << std::endl;

    if (bmi < 18.5)
        std::cout << "Категория: недостаточный вес" << std::endl;
    else if (bmi < 25)
        std::cout << "Категория: норма" << std::endl;
    else if (bmi < 30)
        std::cout << "Категория: избыточный вес" << std::endl;
    else
        std::cout << "Категория: ожирение" << std::endl;

    return 0;
}
