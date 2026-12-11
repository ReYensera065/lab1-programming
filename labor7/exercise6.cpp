#include <iostream>
#include <string>
#include <cctype>
#include <windows.h>

// Функция для удаления пробельных символов
// в начале и в конце строки
std::string trim(const std::string& s) {
    size_t left = 0;
    // индекс для начала строки где
    // size_t - беззнаковый тип данных, используемый для хранения размеров и индексов

    while (left < s.size() && // пока не достигнут конец строки
           std::isspace(static_cast<unsigned char>(s[left]))) {
            // isspace проверяет, является ли символ пробельным
            //static_cast<unsigned char> используется для корректной обработки символов с отрицательными значениями
            //s[left] - текущий символ строки
        ++left;
    }

    size_t right = s.size(); // индекс для конца строки. Ищется с помощью выяснения длины строки s.size() - возвращает количество символов в строке

    while (right > left &&
           std::isspace(static_cast<unsigned char>(s[right - 1]))) {
        --right;
    }

    return s.substr(left, right - left);
}

// Проверка, является ли символ концом предложения
bool isSentenceEnd(char c) {
    return c == '.' || c == '!' || c == '?';
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // Исходный текст
    std::string text;
    std::cout << "Введите текст: ";
    std::getline(std::cin, text);

    size_t i = 0;

    while (i < text.size()) {
        // Пропускаем пробелы, переводы строк и т.п.
        while (i < text.size() &&
               std::isspace(static_cast<unsigned char>(text[i]))) {
            ++i;
        }

        if (i >= text.size()) {
            break;
        }

        std::string sentence;

        // Читаем одно предложение
        while (i < text.size()) { // пока не достигнем конца текста
            char c = text[i]; // текущий символ
            sentence += c;
            ++i;

            // Если встретили конец предложения
            if (isSentenceEnd(c)) { // проверяем, является ли текущий символ концом предложения
                // Если следующий символ - пробел или конец текста, считаем предложение завершённым
                // Если подряд идут несколько знаков конца,
                // например "..." или "!?", добавляем их тоже
                while (i < text.size() && isSentenceEnd(text[i])) {
                    sentence += text[i];
                    ++i;
                }

                break;
            }
        }

        // Убираем лишние пробелы по краям
        sentence = trim(sentence); // trim удаляет пробелы в начале и в конце строки

        // Выводим предложение, если оно не пустое
        if (!sentence.empty()) {
            std::cout << sentence << '\n';
        }
    }

    std::cout<<"Сделайте ввод, чтобы завершить команду ";
    std::cin.get();
    return 0;
}
