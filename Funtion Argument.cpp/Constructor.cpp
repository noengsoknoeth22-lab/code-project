
// constructor with parameter

#include <iostream>
using namespace std;

class Car
{

public:
    string brand;

    int price;

    Car()
    {

        brand = "Lambogini";
    }
    void showData(string brand)
    {

        this->brand = brand;

        // cout << "Brand : " << brand << endl;
    }
    string showData()
    {
        return brand;
    }

    void inputData()
    {
        cout << "Enter your Price : ";
        cin >> price;
    }
};

int main()
{
    Car c;

    c.inputData();

    cout << "Brand : " << c.showData() << endl;
    cout << "Price : " << c.price << "$" << endl;

    // c.showData("Ferrari");
    // cout << "Updated Brand : " << c.showData() << endl;

    return 0;
}