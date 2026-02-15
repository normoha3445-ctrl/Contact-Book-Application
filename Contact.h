#ifndef CONTACT_H
#define CONTACT_H

#include <iostream>
#include <string>
#include"PhoneNumber.h"
using namespace std;

class Contact
{
private:
    string name;
    int id;
    string gender;
    string city;
    string note;
    PhoneNumber phones[4];
    int phoneCounter;
public:
    Contact()
    {

    }
    Contact( string name,int id,string gender,string city,string note)
    {
        this->name=name;
        this->id=id;
        this->gender=gender;
        this->city=city;
        this->note=note;
    }
    void setName(string name)
    {
        this->name=name;
    }
    void setID(int id)
    {
        this->id=id;
    }
    void setGender(string gender)
    {
        this->gender=gender;
    }
    void setCity(string city)
    {
        this->city=city;
    }
    void setNote(string note)
    {
        this->note=note;
    }
    string getName()
    {
        return name;
    }
    int getID()
    {
        return id;
    }
    string getGender()
    {
        return gender;
    }
    string getCity()
    {
        return city;
    }
    string getNote()
    {
        return note;
    }
    void print()
    {
        cout<<"\n The Name Is : "<<name<<endl;
        cout<<"\n The ID Is : "<<id<<endl;
        cout<<"\n The Gender Is : "<<gender<<endl;
        cout<<"\n The City Is : "<<city<<endl;
        cout<<"\n The Note Is : "<<note<<endl;
        for(int i=0; i<phoneCounter; i++)
        {
            phones[i].print();
        }
    }
    void information()
    {
        cout<<"\n Please Enter Your Name : "<<endl;
        cin>>name;
        cout<<"\n Please Enter Your ID : "<<endl;
        cin>>id;
        cout<<"\n Please Enter Your Gender : "<<endl;
        cin>>gender;
        cout<<"\n Please Enter Your City : "<<endl;
        cin>>city;
        cout<<"\n Please Enter Your Note : "<<endl;
        cin>>note;
        cout<<"\n PLease Enter Number Of Phones(From 1 to 4)"<<endl;
        cin>>phoneCounter;
        for(int i=0; i<phoneCounter; i++)
        {
            phones[i].information();
        }
    }

};

#endif // CONTACT_H
