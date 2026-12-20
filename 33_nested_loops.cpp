// Definition:
// Nested loop means one loop inside another loop.
// Outer loop runs 1 time, then inner loop runs fully.
// Example: Print table / star pattern

#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}
// Output:
// * * *
// * * *
// * * *