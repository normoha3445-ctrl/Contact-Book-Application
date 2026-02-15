#include <iostream>
#include "ContactBook.h"
#include"Contact.h"
#include"PhoneNumber.h"
#include"Contact.h"
using namespace std;

int main()
{
    ContactBook book;
    int choice;

    do
    {
        cout << "\n---- Contact Book Menu ----\n";
        cout << "1. Add Contact\n";
        cout << "2. Delete Contact\n";
        cout << "3. Search Contact\n";
        cout << "4. Display All Contacts\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            book.addContact();
            break;

        case 2:
            book.deleteContact();
            break;

        case 3:
            book.searchContact();
            break;

        case 4:
            book.print();
            break;
        case 5:
            cout << "Good Bye \n";
            break;

        default:
            cout << "Invalid Choice \n";
        }

    }
    while (choice != 5);
    return 0;
}
