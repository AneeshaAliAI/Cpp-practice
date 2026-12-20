// Definition:
// We can use if inside if inside if.
// This is called 3-level nested if.

#include <iostream>
using namespace std;

int main()
{
    int marks = 85;

    if (marks >= 50)
    {
        if (marks >= 70)
        {
            if (marks >= 80)
            {
                cout << "Excellent";
            }
            else
            {
                cout << "Good";
            }
        }
        else
        {
            cout << "Just Pass";
        }
    }
    else
    {
        cout << "Fail";
    }

    return 0;
}
// Output: Excellent