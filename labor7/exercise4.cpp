// Задача: Проверить корректность email, телефона, URL.

#include <iostream>
#include <string>
#include <regex>
#include <windows.h>

bool validateEmail(const std::string& email) {
    std::regex pattern(R"(^[\w.+-]+@[\w-]+\.[\w.-]+$)");
    return std::regex_match(email, pattern);
}

bool validatePhone(const std::string& phone) {
    std::regex pattern(R"(^\+?7[\s-]?\(?\d{3}\)?[\s-]?\d{3}[\s-]?\d{2}[\s-]?\d{2}$)");
    return std::regex_match(phone, pattern);
}

bool validateUrl(const std::string& url) {
    std::regex pattern(R"(^https?://[\w.-]+\.[a-z]{2,}(/[\w./-]*)?$)");
    return std::regex_match(url, pattern);
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::cout << std::boolalpha;

    std::cout << "Email valid: " << validateEmail("ivan@example.com") << "\n";   // true
    std::cout << "Email invalid: " << validateEmail("invalid@") << "\n";         // false
    std::cout << "Phone valid: " << validatePhone("+7 (999) 123-45-67") << "\n"; // true
    std::cout << "URL valid: " << validateUrl("https://example.com") << "\n";    // true

    std::cout<<"Сделайте ввод, чтобы завершить команду ";
    std::cin.get();
    return 0;
}
