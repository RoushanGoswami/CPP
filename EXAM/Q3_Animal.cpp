#include <iostream>
#include <string>

using namespace std;

class Animal
{
private:
    string name;
    string sound;

public:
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
};

class Dog : public Animal
{
public:
    void makeSound()
    {
        cout << getName() << " says " << getSound() << endl;
    }
};

class Cat : public Animal
{
public:
    void makeSound()
    {
        cout << getName() << " says " << getSound() << endl;
    }
};

int main()
{
    Dog dog;
    dog.setName("Buddy");
    dog.setSound("Woof");

    Cat cat;
    cat.setName("cat");
    cat.setSound("Meow");

    dog.makeSound();
    cat.makeSound();

    return 0;
}
