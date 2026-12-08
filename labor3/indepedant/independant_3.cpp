#include <iostream>
#include <string>
#include <cctype>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string s;
    std::cout << "Введите строку: ";
    std::getline(std::cin, s);

    int letters = 0, digits = 0, spaces = 0, punct = 0, other = 0;

    int n = s.size();
    for (int i = 0; i < n; i++) {
        unsigned char c = s[i];

        if (c == 208 || c == 209) {           // русская буква (2 байта)
            letters++;
            i++;                              // пропускаем второй байт
        }
        else if (std::isalpha(c)) letters++;  // английская буква
        else if (std::isdigit(c)) digits++;
        else if (c == ' ')        spaces++;
        else if (std::ispunct(c)) punct++;
        else                      other++;
    }

    std::cout << "Буквы:            " << letters << std::endl;
    std::cout << "Цифры:            " << digits << std::endl;
    std::cout << "Пробелы:          " << spaces << std::endl;
    std::cout << "Знаки препинания: " << punct << std::endl;
    std::cout << "Прочие символы:   " << other << std::endl;

    return 0;
}
