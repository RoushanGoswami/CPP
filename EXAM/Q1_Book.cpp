#include <iostream>
#include <string>

using namespace std;

class Book
{
public:
    string title;
    string author;
    int publishedYear;
};

int main()
{
    Book books[2];

    books[0].title = "5am club";
    books[0].author = "rj king";
    books[0].publishedYear = 1784;

    books[1].title = "The king";
    books[1].author = "jk regs";
    books[1].publishedYear = 1988;

    for (int i = 0; i < 2; i++)
    {
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Published year: " << books[i].publishedYear << endl;
        cout << endl;
    }

    return 0;
}
