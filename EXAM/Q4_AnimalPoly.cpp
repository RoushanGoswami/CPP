#include <iostream>
#include <string>

using namespace std;

class Animal
{
private:
    string name;
    string sound;

public:
    virtual ~Animal()
    {
    }

    void setName(string animalName)
    {
        name = animalName;
    }

    string getName()
    {
        return name;
    }

    void setSound(string animalSound)
    {
        sound = animalSound;
    }

    string getSound()
    {
        return sound;
    }

    virtual void makeSound()
    {
        cout << getName() << " says " << getSound() << endl;
    }

    virtual void displayDetails()
    {
        cout << "Animal: " << getName() << endl;
        cout << "Sound: " << getSound() << endl;
    }
};

class Dog : public Animal
{
public:
    void makeSound() override
    {
        cout << getName() << " says " << getSound() << endl;
    }

    void displayDetails() override
    {
        cout << "Type: Dog" << endl;
        cout << "Name: " << getName() << endl;
        cout << "Sound: " << getSound() << endl;
    }
};

class Cat : public Animal
{
public:
    void makeSound() override
    {
        cout << getName() << " says " << getSound() << endl;
    }

    void displayDetails() override
    {
        cout << "Type: Cat" << endl;
        cout << "Name: " << getName() << endl;
        cout << "Sound: " << getSound() << endl;
    }
};

int main()
{
    Animal* animals[2];

    animals[0] = new Dog();
    animals[0]->setName("Buddy");
    animals[0]->setSound("Woof");

    animals[1] = new Cat();
    animals[1]->setName("Whiskers");
    animals[1]->setSound("Meow");

    for (int i = 0; i < 2; i++)
    {
        animals[i]->makeSound();
        animals[i]->displayDetails();
        cout << endl;
    }

    delete animals[0];
    delete animals[1];

    return 0;
}
