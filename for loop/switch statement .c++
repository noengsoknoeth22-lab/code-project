#include <iostream>
using namespace std;
int main()
{

    int Mounth;
    cout << "Enter your Mounth : ";
    cin >> Mounth;
    switch (Mounth)
    {
    case 1:
        cout << "janury";
        break;
    case 2:
        cout << "Febroury";
        break;
    case 3:
        cout << "March";
        break;
    case 4:
        cout << "April";
        break;
    case 5:
        cout << " May ";
        break;
    case 6:
        cout << "June ";
        break;
    case 7:
        cout << " July ";
        break;
    case 8:
        cout << " August";
        break;
    case 9:
        cout << " September";
        break;
    case 10:
        cout << "Optober";
        break;
    case 11:
        cout << " November";
        break;
    case 12:
        cout << "December";
        break;

    default:
        cout << "Invalid Mounth" << endl;
        break;
    }
    return 0;
}