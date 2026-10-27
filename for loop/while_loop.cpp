#include <iostream>
using namespace std;
int main()
{
    string name = "Hello world";
    int i = 0;
    while (i <= 9)
    {
        cout << name[i] << "\t";
        i++;
    }

    return 0;
}