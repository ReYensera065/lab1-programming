#include <iostream>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::cout << "|  Y  |  X  |" << std::endl;
    for (int x = -5; x <= 5; x++) {
        int F = x * x - 2 * x + 1;
        std::cout << "|  " << F << "  |  " << x << "  | " << std::endl;
    }
    return 0;
}
