#include <iostream>
using namespace std;
int main()
{
    string username;
    string password;
    cout << "==========Sign in your system==========\n ";
    cout << "Enter your Username : ";
    cin >> username;
    cout << "Enter you Password : ";
    cin >> password;

    if (username == "chenh" && password == "1629")
    {
        cout << "Login successful!" << endl;
    }
    else if (username != "chenh" && password != "1629")
    {
        cout << "Invalid username or password!" << endl;
    }
    else if (username != "chenh")
    {
        cout << "username incorrect";
    }
    else
    {
        cout << "Password incorrect";
    }

    return 0;
}
