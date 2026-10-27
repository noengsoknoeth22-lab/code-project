#include <iostream>
using namespace std;

struct Person
{
    string name;
    int age, id;
    string address;
};

int main()
{
    Person p;
    p.id = 65250500;
    p.age = 19;
    p.address = "Phnom Phenh";
    p.name = "chenh chenh";
    cout << "Name : " << p.name << endl;
    cout << "age : " << p.age << endl;
    cout << "ID : " << p.id << endl;
    cout << "Address : " << p.address << endl;
    return 0;
}