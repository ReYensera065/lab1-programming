#include <iostream>
#include <windows.h>
using namespace std;

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double x, y;

    cout << "x = ";
    cin >> x;
    cout << "y = ";
    cin >> y;

    if (cin.fail()) {
        cout << "Ошибка: введите числа!" << endl;
        return 0;
    }

    if (x == 0 && y == 0)
        cout << "Точка в начале координат" << endl;
    else if (x == 0)
        cout << "Точка лежит на оси Y" << endl;
    else if (y == 0)
        cout << "Точка лежит на оси X" << endl;
    else if (x > 0 && y > 0)
        cout << "I четверть" << endl;
    else if (x < 0 && y > 0)
        cout << "II четверть" << endl;
    else if (x < 0 && y < 0)
        cout << "III четверть" << endl;
    else
        cout << "IV четверть" << endl;

    return 0;
}
