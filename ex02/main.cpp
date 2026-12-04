#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

void testAnimalArray()
{
    std::cout << "\n--- Animal Array Test ---" << std::endl;

    Animal* animals[4];

    for (int i = 0; i < 4; i++)
    {
        if (i < 2)
            animals[i] = new Dog();
        else
            animals[i] = new Cat();
    }

    for (int i = 0; i < 4; i++)
    {
        std::cout << animals[i]->getType() << std::endl;
        animals[i]->makeSound();
    }

    for (int i = 0; i < 4; i++)
        delete animals[i];
}

void testDogCopy()
{
    std::cout << "\n--- Dog Deep Copy Test ---" << std::endl;

    Dog original;
    original.setIdea(0, "Find a bone");

    {
        Dog copy(original);

        std::cout << "Original: " << original.getIdea(0) << std::endl;
        std::cout << "Copy: " << copy.getIdea(0) << std::endl;

        copy.setIdea(0, "Play outside");

        std::cout << "Original: " << original.getIdea(0) << std::endl;
        std::cout << "Copy: " << copy.getIdea(0) << std::endl;
    }

    std::cout << "Original after copy destruction: "
              << original.getIdea(0) << std::endl;
}

void testCatCopy()
{
    std::cout << "\n--- Cat Deep Copy Test ---" << std::endl;

    Cat original;
    original.setIdea(0, "Catch a mouse");

    {
        Cat copy(original);

        std::cout << "Copy: " << copy.getIdea(0) << std::endl;

        copy.setIdea(0, "Sleep");

        std::cout << "Original: " << original.getIdea(0) << std::endl;
        std::cout << "Copy: " << copy.getIdea(0) << std::endl;
    }

    std::cout << "Original after copy destruction: "
              << original.getIdea(0) << std::endl;
}

void testAssignment()
{
    std::cout << "\n--- Dog Assignment Test ---" << std::endl;

    Dog d1;
    Dog d2;

    d1.setIdea(0, "Run");
    d2 = d1;
    d2.setIdea(0, "Eat");

    std::cout << "Original: " << d1.getIdea(0) << std::endl;
    std::cout << "Assigned: " << d2.getIdea(0) << std::endl;

    std::cout << "\n--- Cat Assignment Test ---" << std::endl;

    Cat c1;
    Cat c2;

    c1.setIdea(99, "Sleep");
    c2 = c1;
    c2.setIdea(99, "Play");

    std::cout << "Original: " << c1.getIdea(99) << std::endl;
    std::cout << "Assigned: " << c2.getIdea(99) << std::endl;
}

void testWrongAnimal()
{
    std::cout << "\n--- WrongAnimal Test ---" << std::endl;

    const WrongAnimal* wrong = new WrongCat();

    wrong->makeSound();
    delete wrong;

    WrongCat cat;
    cat.makeSound();
}

int main()
{
    testAnimalArray();
    testDogCopy();
    testCatCopy();
    testAssignment();
    testWrongAnimal();
    
    return 0;
}
