// Задание 2: Статистика по файлу.
// Прочитать файл с числами (по одному числу на строку)
// и вычислить их сумму, среднее и максимум.

#include <iostream>
#include <fstream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // Ключевая структура: std::ifstream — поток для чтения файла numbers.txt.
    std::ifstream file("numbers.txt");
    if (!file.is_open()) return 1;

    // Ключевая структура: std::vector<double> — динамический массив
    // для хранения всех прочитанных чисел.
    std::vector<double> numbers;
    double num;

    while (file >> num) { // Читаем числа, пропуская пробелы и переводы строк
        numbers.push_back(num);
    }

    if (numbers.empty()) return 1;

    // std::accumulate вычисляет сумму элементов вектора.
    double sum = std::accumulate(numbers.begin(), numbers.end(), 0.0);
    double avg = sum / numbers.size();
    // std::max_element возвращает итератор на максимальный элемент.
    double maxVal = *std::max_element(numbers.begin(), numbers.end());

    std::cout << "Сумма: " << sum << "\n";
    std::cout << "Среднее: " << avg << "\n";
    std::cout << "Максимум: " << maxVal << "\n";

    return 0;
}
