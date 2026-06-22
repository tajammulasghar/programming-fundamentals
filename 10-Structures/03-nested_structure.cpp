#include <iostream>
using namespace std;

struct Address
{
    string city;
    string country;
};

struct Person
{
    string name;
    int age;
    Address addr;
};

int main()
{
    cout << "Nested Structure" << endl;
    
    Person p1;
    p1.name = "Bob";
    p1.age = 30;
    p1.addr.city = "New York";
    p1.addr.country = "USA";
    
    cout << "Name: " << p1.name << endl;
    cout << "Age: " << p1.age << endl;
    cout << "City: " << p1.addr.city << endl;
    cout << "Country: " << p1.addr.country << endl;
    
    return 0;
}

/*
Description:
This program demonstrates nested structures where one structure
contains another structure as a member.
*/