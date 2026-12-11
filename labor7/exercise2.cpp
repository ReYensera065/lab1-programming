// Задача: Проверить, является ли строка палиндромом (игнорируя регистр, пробелы, пунктуацию).

#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
#include <windows.h>

bool isPalindrome(const std::string& text) {
    // Очистка: только буквы и цифры, нижний регистр
    std::string cleaned;
    for (char c : text) {
        if (std::isalnum(static_cast<unsigned char>(c))) {
            cleaned += std::tolower(static_cast<unsigned char>(c));
        }
    }

    // Сравнение с реверсом
    std::string reversed = cleaned;
    std::reverse(reversed.begin(), reversed.end());
    return cleaned == reversed;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    std::string tests[] = {
        "А роза упала на лапу Азора",
        "Madam, I'm Adam",
        "Hello, World!",
        "12321",
        "racecar"
    };

    for (const auto& text : tests) {
        std::cout << "\"" << text << "\" - "
                  << (isPalindrome(text) ? "палиндром" : "не палиндром")
                  << "\n";
    }

    std::cout<<"Сделайте ввод, чтобы завершить команду ";
    std::cin.get();
    return 0;
}
