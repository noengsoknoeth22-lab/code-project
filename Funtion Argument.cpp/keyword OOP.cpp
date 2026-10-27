#include <iostream>
using namespace std;

class student
{
private:
    string name;
    int age;
    float score;

public:
    void setData()
    {
        cout << "Enter name :";
        cin >> name;

        cout << "Enter Age :";
        cin >> age;

        cout << "Enter Score : ";
        cin >> score;
    };
    void showData()
    {

        cout << "Name : " << name << endl;

        cout << "Age : " << age << endl;

        cout << "Score : " << score << endl;
    };
};

int main()
{
    student s;

    s.setData();

    s.showData();

    return 0;
}
