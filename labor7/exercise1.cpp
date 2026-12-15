// Задача: Написать программу, которая подсчитывает количество слов в строке.
#include <iostream>
#include <string>
#include <sstream>
#include <windows.h> // библиотека для работы с консолью Windows, чтобы поддерживать UTF-8 кодировку



int countWords(const std::string& text) { //
    std::istringstream iss(text);
    std::string word;
    int count = 0;
    while (iss >> word) {
        ++count;
    }
    return count;
}

int main() {

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    std::string text;
    std::cout << "Введите текст: ";
    std::getline(std::cin, text);

    std::cout << "Количество слов: " << countWords(text) << "\n";

    std::cout<<"Сделайте ввод что бы завершить команду ";
    std::cin.get();
    return 0;
}
