#include <iostream>

int main() {
    std::string name;
    std::cout << "Введите свое имя: ";
    std::cin>> name;
    std::cout<< "Здравствуйте, " << name << '!' << std::endl;
    return EXIT_SUCCESS;
}