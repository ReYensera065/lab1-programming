// Задание 1: Подсчёт частоты слов.
// Найти самое часто встречающееся слово в тексте.

#include <iostream>
#include <string>
#include <map>
#include <sstream>
#include <algorithm>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string text = "Python это круто. Python прост. Python мощный!";

    // Убираем пунктуацию и приводим к нижнему регистру
    text.erase(std::remove_if(text.begin(), text.end(), ::ispunct), text.end());
    std::transform(text.begin(), text.end(), text.begin(), ::tolower);

    // Ключевая структура: std::map<std::string, int> — словарь,
    // хранящий пары «слово — количество его вхождений».
    std::map<std::string, int> wordFreq;
    // std::istringstream — поток для разбиения строки на отдельные слова.
    std::istringstream iss(text);
    std::string word;

    while (iss >> word) {
        wordFreq[word]++;
    }

    // Поиск максимума
    std::string mostCommon;
    int maxCount = 0;
    for (const auto& [w, count] : wordFreq) {
        if (count > maxCount) {
            maxCount = count;
            mostCommon = w;
        }
    }

    std::cout << "Самое частое: " << mostCommon << " (" << maxCount << ")\n";
    return 0;
}
