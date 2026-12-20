// Definition:
// Nested if-else means if-else inside another if-else.
// It is used when we have to check two conditions together.
// Example: Check username first, then check password.

#include <iostream>
using namespace std;

int main()
{
    int username = 123;
    int password = 456;

    if (username == 123)
    {
        if (password == 456)
        {
            cout << "Login Successful";
        }
        else
        {
            cout << "Wrong Password";
        }
    }
    else
    {
        cout << "Wrong Username";
    }

    return 0;
}
// Output: Login Successful