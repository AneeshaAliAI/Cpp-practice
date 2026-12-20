// Definition:
// Nested if means one if statement inside another if statement.
// The inner if is checked only if the outer if is true.

#include <iostream>
using namespace std;

int main()
{
    int age = 20;
    int marks = 75;

    if (age >= 18)
    {
        // Outer if is true, now check inner if
        if (marks >= 50)
        {
            cout << "Adult and Pass";
        }
        else
        {
            cout << "Adult but Fail";
        }
    }
    else
    {
        cout << "Not an Adult";
    }

    return 0;
}
// Output: Adult and Pass