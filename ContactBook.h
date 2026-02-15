#ifndef CONTACTBOOK_H
#define CONTACTBOOK_H

#include <iostream>
#include <string>
#include "Contact.h"
using namespace std;

class ContactBook
{
private:
    Contact contacts[10];
    int counter;

public:
    ContactBook()
    {
        counter = 0;
    }
 void addContact()
    {
        if (counter < 10)
        {
            contacts[counter].information();
            counter++;
            cout<<"Contact Added Successfully\n";
        }
        else
        {
            cout<<"Contact Book Is Full\n";
        }
    }

    int search(string name)
    {
        for (int i = 0; i < counter; i++)
        {
            if (contacts[i].getName() == name)
            {
                return i;
            }
        }
        return -1;
    }

    void deleteContact()
    {
        string name;
        cout<<"\n Enter Name To Delete: "<<endl;
        cin>>name;

        int index = search(name);
        if (index != -1)
        {
            for (int i = index; i < counter - 1; i++)
            {
                contacts[i] = contacts[i + 1];
            }
            counter--;
            cout<<"Contact Deleted Successfully\n"<<endl;
        }
        else
        {
            cout<<"Contact Not Found\n"<<endl;
        }
    }

    void print()
    {
        if (counter == 0)
        {
            cout<<"Contact Book Is Empty\n"<<endl;
            return;
        }

        for (int i = 0; i < counter -1; i++)
        {
            cout<<"\n Contact " << i + 1 << endl;
            contacts[i].print();
        }
    }

    void searchContact()
    {
        string name;
        cout<<"\n Enter Name To Search: ";
        cin>>name;

        int index = search(name);
        if (index != -1)
        {
            contacts[index].print();
        }
        else
        {
            cout<<"Contact Not Found\n";
        }
    }
};

#endif // CONTACTBOOK_H
