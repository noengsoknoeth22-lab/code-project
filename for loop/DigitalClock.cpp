#include <iostream>
#include <unistd.h> // use for sleep(1s).

using namespace std;

int main()
{
    // time:  h: m: ss:,
    int h = 0, m = 0, s = 0;

    // it's just style
    cout << "========"
            "Digital Clock"
            "========"
         << endl;

    // While loop
    while (true)
    {
        cout << "\rTime : "; // Return to the start of the line without adding a newline.
        if (h < 10)
            cout << "0";
        {
            cout << h << ":";
        }
        if (m < 10)
            cout << "0";
        {
            cout << m << ":";
        }
        if (s < 10)
            cout << "0";
        {
            cout << s;
        }
        cout.flush(); // use for show real time & can't dalay & refresh time.
        sleep(1);     // delay 1s|| waiting 1 second .
        s++;
        if (s == 60)
        {
            s = 0;
            m++;
        }
        if (m == 60)
        {
            m = 0;
            h++;
        }
        if (h == 24)
        {
            h = 0;
        }
    }
    cout << "\nProcessed Done!!" << endl;

    return 0;
}
