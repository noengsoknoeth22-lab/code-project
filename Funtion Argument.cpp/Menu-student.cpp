#include <iostream>
using namespace std;
const int MAX = 100;

struct student
{
    int id;
    string name;
    int age;
};
student s[MAX];
int n = 0; // varible of student

// Add student
void addStudent()
{
    int m;
    cout << "Eter number of student : ";
    cin >> m;
    for (int i = 0; i < m; i++)
    {
        cout << "\nName: " << n + 1 << endl;
        cout << "ID : ";
        cin >> s[n].id;

        cout << "Name: ";
        cin >> s[n].name;

        cout << "Age :";
        cin >> s[n].age;
        n++; // we want to store the next student's information in the next array element.
    }
};
void showStudent()
{
    if (n == 0)
    {
        cout << "No student to show!!" << endl;
        return;
    }
    cout << "\nID\tName\tAge " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << " \n"
             << s[i].id << "\t " << s[i].name << "\t " << s[i].age << endl;
    }
};

// search student
void searchstudentById()
{
    int id;
    bool found = false;
    cout << "Search Student By Id :";
    cin >> id;

    for (int i = 0; i < n; i++)
    {
        if (s[i].id == id)
        {
            cout << "\nID\tName\tAge " << endl;
            cout << s[i].id << "\t" << s[i].name << "\t" << s[i].age;
            found = true;
            break;
        }
        if (!found)
        {
            cout << "student not found!!\n";
        }
    }
};
// Delete student
void deletestudentById()
{
    int id;
    bool found = false;
    cout << "Delete Student By Id : " << endl;
    cin >> id;
    for (int i = 0; i < n; i++)
    {
        if (s[i].id == id)
        {
            for (int j = i; j < n - 1; j--)
            {
                s[j] = s[j + 1];
                n--;
            }
            // n--;
            cout << "Student Delete succesfully.\n";
            found = true;
            break;
        }
    }
    if (!found)
    {
        cout << "student not found!!\n";
    }
};

// Main menu
int main()
{
    int choice;
    do
    {
        cout << "\n==========MENU==========\n ";
        cout << "1. Add Student :\n";
        cout << "2. Show Student : \n";
        cout << "3. Search Student : \n";
        cout << "4. Delete Student ById :\n";
        cout << "5. Exit\n";
        cout << "Chioce :";
        cin >> choice;

        switch (choice)
        {
        case 1:

            addStudent();

            break;

        case 2:
            showStudent();
            break;

        case 3:
            searchstudentById();
            break;

        case 4:
            deletestudentById();
            break;

        case 5:
            cout << "Exitting ....\n";
            break;

        default:
            cout << "Invalid chioce";
            break;
        }

    } while (choice != 5);

    return 0;
}