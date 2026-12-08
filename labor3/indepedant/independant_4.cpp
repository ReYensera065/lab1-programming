#include <iostream>
#include <windows.h>

int main () {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int bd, bm, by;   // день, месяц, год рождения
    int td, tm, ty;   // сегодняшний день, месяц, год

    std::cout << "Дата рождения (день месяц год): ";
    std::cin >> bd >> bm >> by;
    std::cout << "Сегодняшняя дата (день месяц год): ";
    std::cin >> td >> tm >> ty;

    // проверка корректности дат
    if (std::cin.fail() ||
        bd < 1 || bd > 31 || bm < 1 || bm > 12 || by < 1 ||
        td < 1 || td > 31 || tm < 1 || tm > 12 || ty < 1) {
        std::cout << "Ошибка: некорректная дата!" << std::endl;
        return 0;
    }

    // дата рождения не может быть в будущем
    if (by > ty || (by == ty && bm > tm) || (by == ty && bm == tm && bd > td)) {
        std::cout << "Ошибка: дата рождения ещё не наступила!" << std::endl;
        return 0;
    }

    int age = ty - by;

    // если день рождения в этом году ещё не наступил — вычитаем 1
    if (tm < bm || (tm == bm && td < bd)) {
        age = age - 1;
    }

    std::cout << "Возраст: " << age << std::endl;

    return 0;
}
