#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    string name;
    int age;
    string address;

public:
    Person(string name, int age, string address)
    {
        this->name = name;
        this->age = age;
        this->address = address;
    }

    void displayDetails()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
        cout << endl;
    }
};

int main()
{
    Person person1("Rahul", 21, "Patna");
    Person person2("Priya", 19, "Delhi");

    person1.displayDetails();
    person2.displayDetails();

    return 0;
}