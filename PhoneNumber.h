#ifndef PHONENUMBER_H
#define PHONENUMBER_H

#include <iostream>
#include <string>
using namespace std;

class PhoneNumber
{
private:
    string phone;
    string type;
public:
    PhoneNumber()
    {

    }
    PhoneNumber(string phone,string type)
    {
        this->phone=phone;
        this->type=type;
    }
    void setPhone(string phone)
    {
        this->phone=phone;
    }
    void setType(string type)
    {
        this->type=type;
    }
    string getPhone()
    {
        return phone;
    }
    string getType()
    {
        return type;
    }
    void print()
    {
        cout<<"\n The Phone Is : "<<phone<<endl;
        cout<<"\n The Type Is : "<<type<<endl;
    }
    void information()
    {
        cout<<"\n Please Enter Your Phone Number :"<<endl;
        cin>>phone;
        cout<<"\n Please Enter Enter Your Type (Home - Work - Mobile) :"<<endl;
        cin>>type;
    }




};

#endif // PHONENUMBER_H
