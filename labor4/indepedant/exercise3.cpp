#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    double weight, height;

    cout << "Вес (кг): ";
    cin >> weight;
    cout << "Рост (см): ";
    cin >> height;

    if (cin.fail() || weight <= 0 || height <= 0) {
        cout << "Ошибка: введите положительные числа!" << endl;
        return 0;
    }

    double h = height / 100.0;          // переводим см в метры
    double bmi = weight / (h * h);      // формула ИМТ

    cout << "Ваш ИМТ: " << bmi << endl;

    if (bmi < 18.5)
        cout << "Категория: недостаточный вес" << endl;
    else if (bmi < 25)
        cout << "Категория: норма" << endl;
    else if (bmi < 30)
        cout << "Категория: избыточный вес" << endl;
    else
        cout << "Категория: ожирение" << endl;

    return 0;
}
