//Напишите программу, которая запрашивает число и определяет, чётное оно или нечётное
//Определите, делится ли число на 3
// Определите, является ли число положительным, отрицательным или нулём
//
#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int number;
    std::cout << "Введите целое число: ";
    std::cin >> number;

    // Тернарный оператор
    std::cout << "Число " << number << " — "
              << ((number % 2 == 0) ? "чётное" : "нечётное") << "\n";

    if (number % 3 == 0) {
        std::cout << "Делится на 3\n";
    } else {
        std::cout << "Не делится на 3\n";
    }

    if (number > 0) {
        std::cout << "Число положительное\n";
    } else if (number < 0) {
        std::cout << "Число отрицательное\n";
    } else {
        std::cout << "Это ноль\n";
    }
    return 0;
}
