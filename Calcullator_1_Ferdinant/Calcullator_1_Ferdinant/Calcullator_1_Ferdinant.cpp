#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

int a = 0;
int b = 0;
int result = 0;


int inputHex(std::string prompt) {
    std::string input;

    int number;

    std::cout << prompt;
    getline(std::cin, input);

    std::stringstream ss;
    ss << std::hex << input;
    ss >> number;

    return number;
}

int addAsm(int x, int y)
{
    int result;

    __asm {
        mov eax, x
        add eax, y
        mov result, eax
    }

    return result;
}
int main() {
    setlocale(LC_ALL, "Rus");
    std::cout << "=========================" << std::endl;
    std::cout << " Введите числа в HEX (например 1F, A3, 100)" << std::endl;
    a = inputHex("Введите первое число в HEX");
    b = inputHex("Введите второе число в HEX");
    result = addAsm(a, b);
    std::cout << "Результат: " << result;
    return 0;
}