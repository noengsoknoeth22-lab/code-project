#include <iostream>
using namespace std;
int main()
{
    int A = 5, B = 10;

    if (A < B)
    {
        cout << "positiv \n";
    }
    else
    {
        cout << "negative \n";
    }
    cout << (A < B ? "positive" : "negative");

    return 0;
}
