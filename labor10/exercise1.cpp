// Задание 1: Чтение файла и фильтрация строк.
// Прочитать текстовый файл и вывести только те строки,
// которые содержат слово "ERROR".

#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>


// Функция читает файл построчно и выводит строки, содержащие ERROR.
void filterErrors(const std::string& filename) {
    // Ключевая структура: std::ifstream — поток для чтения данных из файла.
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Файл " << filename << " не найден!\n";
        return;
    }

    std::string line;
    int lineNum = 0;
    while (std::getline(file, line)) {
        lineNum++;
        if (line.find("ERROR") != std::string::npos) {
            std::cout << "Строка " << lineNum << ": " << line << "\n";
        }
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    filterErrors("app.log");
    return 0;
}
