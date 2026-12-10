#include <iostream>
#include <vector>
#include <string>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::vector<std::string> stack; // создаём вектор для хранения элементов стека
    int command = 0;

    while (true) { // бесконечны цикл для вывода 3х команд а именно , добавление в стек, вывод стека и выход из программы
        std::cout << "\n1 - добавить (push)\n2 - вывести стек (pop)\n0 - выход\n> ";
        if (!(std::cin >> command)) break;
        std::cin.ignore(1000, '\n'); // очищаем буфер ввода, чтобы избежать проблем с getline после cin

        switch (command) { // переключатель для выбора команд состоящий из 3х кейсов, добавление в стек, вывод стека и выход из программы
            case 1: {
                std::string value;
                std::cout << "Значение: ";
                std::getline(std::cin, value);
                stack.push_back(value); // добавление значения в стек
                std::cout << "Добавлено: " << value << "\n";
                break;
            }
            case 2:
                if (stack.empty()) {
                    std::cout << "Стек пуст\n";
                } else {
                    std::cout << "Стек: ";
                    while (!stack.empty()) { // вывод стека в обратном порядке, начиная с последнего добавленного элемента
                        std::cout << stack.back() << " ";
                        stack.pop_back();
                    }
                    std::cout << "\n";
                }
                break;
            case 0:
                return 0;
            default:
                std::cout << "Нет такой команды\n"; // защита от ввода несуществующей команды
        }
    }

    return 0;
}
