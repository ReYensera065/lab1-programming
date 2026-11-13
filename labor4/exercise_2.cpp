//Напишите программу, которая запрашивает три числа и находит максимальное.
#include <iostream>
#include <algorithm>   // std::max
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    double a, b, c;
    std::cout << "Введите три числа: ";
    std::cin >> a >> b >> c; // сразу 3 переменных в 1

    std::cout << "Максимум : " << std::max({a, b, c}) << "\n";
    return 0;
}
