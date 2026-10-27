#include <iostream>
#include <limits>
#include <string>
using namespace std;

class student
{
public:
    int id;
    string name;
    string address;

    void input()
    {
        cout << "Enter ID :";
        cin >> id;
        cout << "Enter Name : ";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, name);
        cout << "Enter Address : ";
        getline(cin, address);
    };
    void output()
    {
        cout << "ID : " << id << endl;
        cout << "Name : " << name << endl;
        cout << "Address : " << address << endl;
    }
};

int main()
{
    student s1, s2, s3;

    s1.input();
    s1.output();

    s2.input();
    s2.output();

    s3.input();
    s3.output();

    return 0;
}