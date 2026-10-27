#include <iostream>
#include <string>
using namespace std;
int main()
{
    int n;
    cout << "Enter number of students : ";
    cin >> n;
    string name;
    float math, english, computer, Total, everage;
    char grade;

    // start loop
    for (int i = 1; i <= n; i++)
    {
        cout << "\n==================== "
                "Student"
             << i << " "
                     "===================="
             << endl; // it's just style.

        cin.ignore(); // it's can control getline can not skip;

        cout << "\nEnter your Name : " << endl;

        getline(cin, name); // can complet name have space & name have alot of word;

        cout << "Enter score math :";
        cin >> math;

        cout << "Enter score engslish :";
        cin >> english;

        cout << "Enter score computer :";
        cin >> computer;

        Total = math + english + computer; // X = 1 +2 +3 => X=6

        everage = Total / 3;

        if (everage >= 90)
            grade = 'A';
        else if (everage >= 80)
            grade = 'B';
        else if (everage >= 70)
            grade = 'C';
        else if (everage >= 60)
            grade = 'D';
        else if (everage >= 50)
            grade = 'E';
        else
            grade = 'F';

        cout << "\nResult for " << name << endl;

        cout << "Total: " << Total << endl;

        cout << "Average: " << everage << endl;

        cout << "Grade: " << grade << endl;
    }
    cout << "\nAll student's processed Done!!" << endl;

    return 0;
}