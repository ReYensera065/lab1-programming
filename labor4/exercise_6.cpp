#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int year;
    std::cout << "Введите год: ";
    std::cin >> year;

    if (year <= 0) {
        std::cout << "Год должен быть положительным и не равен нулю\n";
        return 0;
    }

    bool isLeap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    std::cout << year << " - "
              << (isLeap ? "високосный" : "не високосный") << "\n";
    return 0;
}
