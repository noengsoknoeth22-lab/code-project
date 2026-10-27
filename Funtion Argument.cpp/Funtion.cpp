#include <iostream>
using namespace std;
void printMassage(string msg = "Hello")
{
    cout << "This my massage : " << msg << endl;
}
int main()
{

    printMassage();
    printMassage("Wellcome to program c++.");

    return 0;
}