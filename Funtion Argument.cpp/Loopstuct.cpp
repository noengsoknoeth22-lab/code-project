#include <iostream>
using namespace std;

// struct
struct person
{
    int ID;
    string name;
    string address;
    string gender;
};

int main()
{
    // Create array of stuct.
    person p[4]; // call varaible for using index.
                 // p[number] index of struct .

    p[0].ID = 65250500;
    p[0].name = "chenh";
    p[0].gender = "M";
    p[0].address = "terk tla khan sensok phnomphenh";

    p[1].ID = 11227;
    p[1].name = "noeng soknet";
    p[1].gender = "M";
    p[1].address = "terk tla khan sensok phnomphenh";

    p[2].ID = 47893;
    p[2].name = "boom";
    p[2].gender = "M";
    p[2].address = "terk tla khan sensok phnomphenh";

    p[3].ID = 7839;
    p[3].name = "pangpang";
    p[3].gender = "M";
    p[3].address = "terk tla khan sensok phnomphenh";

    // printing value of array struct.
    for (int i = 0; i < 4; i++)
    {
        cout << "ID : " << p[i].ID << endl;
        cout << "Name : " << p[i].name << endl;
        cout << "Gender : " << p[i].gender << endl;
        cout << "Adress : " << p[i].address << endl;
    }
    // start
    // ID :
    // Name :
    // Gender :
    // Adress :
    return 0;
}