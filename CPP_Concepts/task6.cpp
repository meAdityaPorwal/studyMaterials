// Abstraction

#include<bits/stdc++.h>
using namespace std;

class Animal
{
    public:
        string name;
        Animal(string name)
        {
            this->name = name;
        }
        virtual void makeSound() = 0;

        virtual ~Animal()
        {

        }
};

class Dog : public Animal
{
    public:

        Dog(string name) : Animal(name)
        {
            
        }

        void makeSound() override
        {
            cout<<"The dog "<<name<<" says : "<<"Woof!"<<endl;
        }
};

class Cat : public Animal
{
    public:
        Cat(string name) : Animal(name)
        {
            
        }
        void makeSound() override
        {
            cout<<"The cat "<<name<<" says : "<<"Meow!"<<endl;
        }
};

int main()
{
    Animal* dog = new Dog("Buddy");
    Animal* cat = new Cat("Whiskers");

    dog->makeSound();
    cat->makeSound();

    delete dog;
    delete cat;
    
    return 0;
}