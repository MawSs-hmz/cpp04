#include "Animal.hpp"

Animal::Animal() : type("Animal") {
    std::cout << "Animal constructed." << std::endl;
}

Animal::Animal(const Animal& src) {
    *this = src;
    std::cout << "Animal copy constructed." << std::endl;
}

Animal& Animal::operator=(const Animal& rhs) {
    if (this != &rhs)
        this->type = rhs.type;
    return *this;
}

Animal::~Animal() {
    std::cout << "Animal destroyed." << std::endl;
}

void Animal::makeSound() const {
    std::cout << "* generic animal noises *" << std::endl;
}

std::string Animal::getType() const {
    return this->type;
}