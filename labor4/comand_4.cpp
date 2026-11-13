#include <iostream>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int count_moth;
    std::cout << "Введите номер месяца: ";
    std::cin >> count_moth ;

    double D_count = count_moth;
    D_count = D_count - count_moth;

    if ( count_moth ==12 || count_moth <= 1){
        std::cout << "Сейчас зима ";
    } else if ( count_moth >=3 && count_moth <= 5 && D_count == 0) {
        std::cout << "Сейчас весна ";
    } else if ( count_moth >=6 && count_moth <= 8 && D_count == 0) {
        std::cout << "Сейчас лето ";
    } else if ( count_moth >=9 && count_moth <= 11 && D_count == 0) {
        std::cout << "Сейчас осень ";
    } else {
        std::cout << "выход за количество месяцев или не является целым";
    }
    return 0 ;
}
