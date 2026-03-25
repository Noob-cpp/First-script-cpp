#include <string>
#include <iostream>

std::string code = " ";
int attempts = 0;

int main() {
    while(code != "grob") {
        std::cout << "Попытка номер " << attempts + 1 << "\nВведи слово: ";
        std::getline(std::cin, code);
        attempts++;

    if (code == "grob") {
        std::cout << "Угадал";
        break;
}}
    return 0;
}
