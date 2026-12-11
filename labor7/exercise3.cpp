// Задача: Реализовать шифр Цезаря — сдвиг каждой буквы на K позиций.

#include <iostream>
#include <string>
#include <windows.h>

std::string caesarCipher(const std::string& text, int shift) {
    std::string result = text;
    for (char& c : result) {
        if (std::isalpha(static_cast<unsigned char>(c))) {
            char base = std::isupper(static_cast<unsigned char>(c)) ? 'A' : 'a';
            c = (c - base + shift % 26 + 26) % 26 + base;
        }
    }
    return result;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    std::string original = "Hello, World!";
    std::string encrypted = caesarCipher(original, 3);
    std::string decrypted = caesarCipher(encrypted, -3);

    std::cout << "Оригинал: " << original << "\n";
    std::cout << "Зашифровано: " << encrypted << "\n"; // Khoor, Zruog!
    std::cout << "Расшифровано: " << decrypted << "\n"; // Hello, World!

    std::cout<<"Сделайте ввод, чтобы завершить команду ";
    std::cin.get();
    return 0;
}
