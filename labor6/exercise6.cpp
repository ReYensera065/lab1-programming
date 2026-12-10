#include <iostream>
#include <vector>
#include <string>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::vector<std::string> stack; // создаём вектор для хранения элементов стека
    int command = 0;

    while (true) { // бесконечный цикл меню: добавление в стек, вывод стека, выход
        std::cout << "\n1 - добавить (push)\n2 - вывести стек (pop)\n0 - выход\n> ";
        if (!(std::cin >> command)) break;
        std::cin.ignore(1000, '\n'); // очищаем буфер ввода, чтобы избежать проблем с getline после cin

        switch (command) { // переключатель из 3 кейсов: добавление, вывод, выход
            case 1: {
                std::string value;
                std::cout << "Вводите значения (STOP - конец ввода):\n";
                while (true) { // цикличный ввод значений, пока не введено STOP
                    std::cout << "> ";
                    if (!std::getline(std::cin, value)) break; // ввод закончился или ошибка потока
                    if (value == "STOP") break;               // сигнал конца ввода, в стек не попадает
                    stack.push_back(value);                   // добавление значения в стек (push)
                    std::cout << "Добавлено: " << value << "\n";
                }
                break; // выход из switch, возврат в меню
            }
            case 2: {

                if (stack.empty()) {
                    std::cout << "Стек пуст\n";

                } else {

                    std::cout << "Верхний элемент:   ";
                    // for (auto it = stack.rbegin(); it != stack.rend(); ++it) {
                    //     std::cout << *it << " ";
                    //     }

                    std::cout << "Количество символов: \n "<< stack.size();

                    std::cout << "Стек: ";
                    for (const auto& item : stack) {
                        std::cout << item << " ";
                    }
                    std::cout << "\n";


                    std::cout << "\n";

                }
                break;
            }
            case 0:
                return 0;
            default:
                std::cout << "Нет такой команды\n"; // защита от ввода несуществующей команды
        }
    }

    return 0;
}
