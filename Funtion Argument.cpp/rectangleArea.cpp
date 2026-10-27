#include <iostream>
using namespace std;
// funtion find Rectangle
float rectangleArea(float length, float width)
{
    return length * width;
}
int main()
{
    float length, width;
    cout << "Enter the length : ";
    cin >> length;
    cout << "Enter the width : ";
    cin >> width;
    float area = rectangleArea(length, width);
    cout << "Area of the Rectangle : " << area << " cm" << endl;

    return 0;
}