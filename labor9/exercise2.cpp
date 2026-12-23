// Задание 2: Поиск уникальных IP.
// Дан список IP-адресов из логов (с дубликатами). Найти все уникальные адреса
// и отсортировать их.

#include <iostream>
#include <vector>
#include <set>
#include <string>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // Ключевая структура: std::vector<std::string> — исходный список IP-адресов.
    std::vector<std::string> ips = {
        "192.168.1.1", "10.0.0.5", "192.168.1.1",
        "172.16.0.1", "10.0.0.5", "8.8.8.8"
    };

    // Ключевая структура: std::set<std::string> — множество уникальных адресов;
    // автоматически удаляет дубликаты и сортирует элементы.
    std::set<std::string> uniqueIps(ips.begin(), ips.end());

    std::cout << "Уникальные IP:\n";
    for (const auto& ip : uniqueIps) {
        std::cout << ip << "\n";
    }

    return 0;
}
