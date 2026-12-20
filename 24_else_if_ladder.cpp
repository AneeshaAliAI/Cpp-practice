// Definition:
// else-if ladder is used to check multiple conditions one by one.
// The program stops at the first true condition.
// If no condition is true, else block runs.

#include <iostream>
using namespace std;

int main()
{
    int marks = 85;

    if (marks >= 90)
    {
        cout << "Grade A+";
    }
    else if (marks >= 80)
    {
        cout << "Grade A";
    }
    else if (marks >= 70)
    {
        cout << "Grade B";
    }
    else
    {
        cout << "Fail";
    }

    return 0;
}
// Output: Grade A