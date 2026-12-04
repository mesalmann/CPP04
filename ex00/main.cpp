#include <iostream>
#include <string>

class Animal
{
    protected:
        std::string type;
    public:
        Animal()
        {
            std::cout << "Animal constructor called" << std::endl;
        type = "Animal";
        }
        Animal(const Animal& other)
        {
            std::cout << "Copy constructor called" << std::endl;
            *this = other;
        }


        Animal& operator=(const Animal& other)
        {
            std::cout << "Copy assignment operator called" << std::endl;
        if(this != &other)
            this->type = other.getType();
        return *this;
        }
        virtual ~Animal()
        {
            std::cout << "Animal destructor called" << std::endl;
        }
        std::string getType() const
        {
            return type;
        }

        virtual void makeSound() const
        {
            std::cout << "Generic animal sound" << std::endl;
        }
};

class Dog : public Animal
{
    public:
        Dog()
        {
            std::cout << "Dog constructor called" << std::endl;
            type = "Dog";
        }
        Dog(const Dog& other) : Animal(other)
        {
            std::cout << "Dog copy constructor called" << std::endl;
        }
        Dog& operator=(const Dog& other)
        {
            std::cout << "Dog copy assignment operator called" << std::endl;
            if(this != &other)
                Animal::operator=(other);
            return *this;
        }
        ~Dog()
        {
            std::cout << "Dog destructor called" << std::endl;
        }
        void makeSound() const
        {
            std::cout << "Woof!" << std::endl;
        }
};

class Cat : public Animal
{
    public:
        Cat()
        {
            std::cout << "Cat constructor called" << std::endl;
            type = "Cat";
        }
        Cat(const Cat& other) : Animal(other)
        {
            std::cout << "Cat copy constructor called" << std::endl;
        }
        Cat& operator=(const Cat& other)
        {
            std::cout << "Cat copy assignment operator called" << std::endl;
            if(this != &other)
                Animal::operator=(other);
            return *this;
        }
        ~Cat()
        {
            std::cout << "Cat destructor called" << std::endl;
        }
        void makeSound() const
        {
            std::cout << "Meow!" << std::endl;
        }
};

class WrongAnimal
{
    protected:
        std::string type;
    public:
        WrongAnimal()
        {
            std::cout << "WrongAnimal constructor called" << std::endl;
            type = "WrongAnimal";
        }
        WrongAnimal(const WrongAnimal& other)
        {
            std::cout << "WrongAnimal copy constructor called" << std::endl;
            *this = other;
        }
        WrongAnimal& operator=(const WrongAnimal& other)
        {
            std::cout << "WrongAnimal copy assignment operator called" << std::endl;
            if(this != &other)
                this->type = other.getType();
            return *this;
        }
        virtual ~WrongAnimal()
        {
            std::cout << "WrongAnimal destructor called" << std::endl;
        }
        std::string getType() const
        {
            return type;
        }
        void makeSound() const
        {
            std::cout << "Generic wrong animal sound" << std::endl;
        }
};

class WrongCat : public WrongAnimal
{
    public:
        WrongCat()
        {
            std::cout << "WrongCat constructor called" << std::endl;
            type = "WrongCat";
        }
        WrongCat(const WrongCat& other) : WrongAnimal(other)
        {
            std::cout << "WrongCat copy constructor called" << std::endl;
        }
        WrongCat& operator=(const WrongCat& other)
        {
            std::cout << "WrongCat copy assignment operator called" << std::endl;
            if(this != &other)
                WrongAnimal::operator=(other);
            return *this;
        }
        ~WrongCat()
        {
            std::cout << "WrongCat destructor called" << std::endl;
        }
        void makeSound() const
        {
            std::cout << "Meow!" << std::endl;
        }
};