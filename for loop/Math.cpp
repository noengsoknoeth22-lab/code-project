#include <iostream>
using namespace std;
int main()
{

    int n;
    char choice;
    do
    {
        cout << "Enter your Num : " << endl;
        cin >> n;
        for (int i = 1; i <= 10; i++)
        {
            cout << n << "x" << i << "=" << n * i << endl;
        }
        cout << "Do you want to continue? (Y/n)" << endl;
        cin >> choice;
    } while (choice == 'y' || choice == 'Y'); // Repeat only when the user chooses Y/y(Yes).
    cout << "\n Program ended!!" << endl;
    return 0;
}
