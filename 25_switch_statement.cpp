// Definition:
// switch statement is used to select one option from many options.
// It checks the value and jumps to the matching case.
// break stops the switch. default runs if no case matches.

#include <iostream>
using namespace std;

int main()
{
    int day = 3;

    switch (day)
    {
        case 1:
            cout << "Monday";
            break;
        case 2:
            cout << "Tuesday";
            break;
        case 3:
            cout << "Wednesday";
            break;
        default:
            cout << "Invalid day";
    }

    return 0;
}
// Output: Wednesday