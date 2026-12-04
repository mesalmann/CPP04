#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal* meta = new Animal();
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();

    std::cout << dog->getType() << std::endl;
    std::cout << cat->getType() << std::endl;

    meta->makeSound();
    dog->makeSound();
    cat->makeSound();

    delete meta;
    delete dog;
    delete cat;

    std::cout << "\n--- WrongAnimal Test ---" << std::endl;

    const WrongAnimal* wrong = new WrongCat();

    wrong->makeSound();
    delete wrong;

    WrongCat wrongCat;
    wrongCat.makeSound();

    std::cout << "\n--- Copy Constructor Test ---" << std::endl;

    Dog original;
    Dog copy(original);
    copy.makeSound();

    std::cout << "\n--- Assignment Test ---" << std::endl;

    Cat c1;
    Cat c2;
    c2 = c1;
    c2.makeSound();

    return 0;
}