#include <iostream>
using namespace std;
int main()
{
    string name = "chenh";
    int password = 884797363;
    cout << "===== Complet your imformation =====\n";
    cout << "Enter your fullname : ";
    cin >> name;
    cout << "Enter your password : ";
    cin >> password;
    // if (name == "chenh")
    // {
    //     cout << "Your name is correct" << endl;
    // }
    // if (password == 884797363)
    // {
    //     cout << "your password is correct" << endl;
    // }
    if (name == "chenh" && password == 884797363)
    {
        cout << "login successfully" << endl;
    }
    else if (name != "chenh" && password != 884797363)
    {
        cout << "Login failed" << endl;
    }
    string Email;
    int Password;
    cout << "=====login Email=====\n";
    cout << "Enter your Email: ";
    cin >> Email;
    cout << "Enter your password: ";
    cin >> Password;
    if (Email == "chenh1629@gmail.com" && Password == 1629)
    {
        cout << "Email login successfully" << endl;
    }
    else if (Email != "chenh1629@gmail.com" && Password != 1629)
    {
        cout << "Email login failed" << endl;
    }

    return 0;
}