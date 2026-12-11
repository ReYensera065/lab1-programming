// Задача: Найти все дубликаты в списке
#include <iostream>
#include <vector>
#include <set> // эта библиотека используется для хранения уникальных элементов
#include <map> // эта библиотека используется для подсчёта количества вхождений каждого элемента
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    std::vector<int> numbers = {1, 2, 3, 2, 4, 5, 1, 6, 3, 7};

    // Через std::map для подсчёта
    std::map<int, int> counts;
    for (int num : numbers) {
        counts[num]++;
    }

    std::cout << "Дубликаты: ";
    for (const auto& [num, count] : counts) {
        if (count > 1) {
            std::cout << num << " ";
        }
    }
    std::cout << "\n";

    // Через std::set
    std::set<int> seen;
    std::set<int> duplicates;
    for (int num : numbers) {
        if (seen.count(num)) {
            duplicates.insert(num);
        }
        seen.insert(num);
    }

    std::cout << "Дубликаты (set): ";
    for (int num : duplicates) {
        std::cout << num << " ";
    }
    std::cout << "\n";

    std::cin.get();
    return 0;
}
