// Definition:
// if-else statement checks one condition.
// If the condition is true, if block runs.
// If the condition is false, else block runs.

#include <iostream>
using namespace std;

int main()
{
    int age = 16;

    if (age >= 18)
    {
        cout << "You can vote";
    }
    else
    {
        cout << "You cannot vote";
    }

    return 0;
}
// Output: You cannot vote