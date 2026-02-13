#include "Dog.hpp"
#include "Cat.hpp"

int main() {
    const int count = 4;
    Animal* animals[count];

    for (int i = 0; i < count / 2; i++)
        animals[i] = new Dog();
    for (int i = count / 2; i < count; i++)
        animals[i] = new Cat();

    std::cout << "--- DEEP COPY TEST ---" << std::endl;
    Dog basic;
    {
        Dog tmp = basic;
    }
    
    std::cout << "--- DESTRUCTION ---" << std::endl;
    for (int i = 0; i < count; i++)
        delete animals[i];

    return 0;
}