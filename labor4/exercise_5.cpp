// Задача: Напишите программу-калькулятор, которая:
// 1. Запрашивает два числа
// 2. Запрашивает операцию (+, -, *, /)
// 3. Выполняет операцию и выводит результат
// 4. Обрабатывает деление на ноль
#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    double a, b;
    char op;
    std::cout << "Первое число: ";
    std::cin >> a;

    std::cout << "Второе число: ";
    std::cin >> b;

    std::cout << "Операция (+, -, *, /): ";
    std::cin >> op;

    switch (op) {                        // switch работает сценарии
        case '+':
            std::cout << " Значение равно: " << a + b << "\n";
            break;
        case '-':
            std::cout << " Значение равно: " << a - b << "\n";
            break;
        case '*':
            std::cout << " Значение равно: " << a * b << "\n";
            break;
        case '/':
            if (b == 0) {
                std::cout << "Ошибка: деление на ноль!\n";
            } else {
                std::cout << " Значение равно: " << a / b << "\n";
            }
            break;                       // без break был бы «провал» в default
        default:
            std::cout << "Неизвестная операция\n";
    }
    return 0;
}
