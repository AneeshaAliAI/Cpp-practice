// Definition:
// while loop first checks the condition, then runs the code.
// If the condition is false in the start, code will run 0 times.
// We must increase the variable inside the loop, otherwise it will never stop.

#include <iostream>
using namespace std;

int main()
{
    int a = 1;

    while (a <= 5)
    {
        cout << a << endl;
        a++;
    }

    return 0;
}
// Output:
// 1
// 2
// 3
// 4
// 5