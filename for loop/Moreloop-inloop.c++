#include <iostream>
using namespace std;
int main()
{
    for (int i = 50; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    for (int k = 1; k <= 50; k++)
    {
        for (int b = 1; b <= k; b++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}