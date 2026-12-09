// Задача: Напишите программу, которая классифицирует возраст:
// 1. 0–12: ребёнок
// 2. 13–17: подросток
// 3. 18–64: взрослый
// 4. 65+: пожилой
#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int age;
    std::cout << "Введите возраст: ";
    std::cin >> age;

    if (age < 0 ) {
        std::cout << "Некорректный возраст\n";
    } else if (age <= 12) {
        std::cout << "Ребёнок\n";
    } else if (age <= 17) {
        std::cout << "Подросток\n";
    } else if (age <= 64) {
        std::cout << "Взрослый\n";
    } else {
        std::cout << "Пожилой\n";
    }
    return 0;
}
