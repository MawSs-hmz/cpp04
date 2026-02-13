#include "Cat.hpp"

Cat::Cat() {
    this->type = "Cat";
    std::cout << "Cat constructed." << std::endl;
}

Cat::Cat(const Cat& src) : Animal(src) {
    *this = src;
    std::cout << "Cat copy constructed." << std::endl;
}

Cat& Cat::operator=(const Cat& rhs) {
    if (this != &rhs)
        this->type = rhs.type;
    return *this;
}

Cat::~Cat() {
    std::cout << "Cat destroyed." << std::endl;
}

void Cat::makeSound() const {
    std::cout << "Meow!" << std::endl;
}