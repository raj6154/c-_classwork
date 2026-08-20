#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound()
    {
        cout << "this is generic animal sound \n"
             << endl;
    }
};

class Dog : public Animal
{
public:
    void sound() override
    {
        cout << "the dog sound woof woof\n";
    }
};

class Cat : public Animal
{
public:
    void sound() override
    {
        cout << "the cat says meow meow \n"
             << endl;
    }
};

int main()
{
    Animal *animalptr; // base class pointer
    Dog dog;
    Cat cat;
    animalptr = &dog;
    animalptr->sound();
    animalptr = &cat;
    animalptr->sound();
    return 0;
}