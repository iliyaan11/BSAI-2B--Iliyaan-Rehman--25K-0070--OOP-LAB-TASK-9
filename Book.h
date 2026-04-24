#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book
{
private:
    string title;
    string author;
    string ISBN;

public:
    Book(string t, string a, string i)
    {
        title = t;
        author = a;
        ISBN = i;
    }

    string getTitle()
    {
        return title;
    }

    string getAuthor()
    {
        return author;
    }

    string getISBN()
    {
        return ISBN;
    }
};

#endif