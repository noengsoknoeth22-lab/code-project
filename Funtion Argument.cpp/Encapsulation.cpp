#include <iostream>
using namespace std;

class car
{

    // data member
private:
    float price;

public:
    // setter
    void setData(float price)
    {
        this->price = price;
    };
    // getter
    float getData()
    {
        return price;
    }
};

int main()
{
    car c;
    c.setData(500000);
    cout << "Price of the car :" << c.getData() << "$" << endl;
    return 0;
}