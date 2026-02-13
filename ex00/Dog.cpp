#include "Dog.hpp"

Dog::Dog() {
    this->type = "Dog";
    std::cout << "Dog constructed." << std::endl;
}

Dog::Dog(const Dog& src) : Animal(src) {
    *this = src;
    std::cout << "Dog copy constructed." << std::endl;
}

Dog& Dog::operator=(const Dog& rhs) {
    if (this != &rhs)
        this->type = rhs.type;
    return *this;
}

Dog::~Dog() {
    std::cout << "Dog destroyed." << std::endl;
}

void Dog::makeSound() const {
    std::cout << "Woof!" << std::endl;
}