#include <iostream>
#include <string>
using namespace std;

struct Student
{
    int age;
    string name;
    string level;
    int id;
};

int main()
{
    Student s[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "Enter your ID: ";

        cin >> s[i].id;

        cout << "Enter your name: ";

        cin >> s[i].name;

        cout << "Enter Age: ";

        cin >> s[i].age;

        cout << "Enter your Level: ";

        cin >> s[i].level;

        cout << "============//===========" << endl;
    }

    cout << "Name\tID\tAge\tLevel" << endl;
    //\t means tab, It adds space between text.
    for (int i = 0; i < 3; i++)
    {
        cout << s[i].id << "\t" << s[i].name << "\t" << s[i].age << "\t" << s[i].level << "\t" << endl;
    }

    return 0;
}