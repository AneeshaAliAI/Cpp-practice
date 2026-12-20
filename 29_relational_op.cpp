// Definition:
// Relational operators compare two values.
// Result is always true or false.
// Operators: == , != , > , < , >= , <=

#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 20;

    cout << "a == b : " << (a == b) << endl; // Equal to : 0 (false)
    cout << "a != b : " << (a != b) << endl; // Not equal to : 1 (true)
    cout << "a > b : " << (a > b) << endl;   // Greater than : 0 (false)
    cout << "a < b : " << (a < b) << endl;   // Less than : 1 (true)
    cout << "a >= b : " << (a >= b) << endl; // Greater or equal : 0 (false)
    cout << "a <= b : " << (a <= b) << endl; // Less or equal : 1 (true)

    return 0;
}