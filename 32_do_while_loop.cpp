// Definition:
// do-while loop first runs the code, then checks the condition.
// So code will run at least 1 time, even if the condition is false.
// Do not forget semicolon ; after while(condition);

#include <iostream>
using namespace std;

int main()
{
    int a = 1;

    do
    {
        cout << a << endl;
        a++;
    }
    while (a <= 5);

    return 0;
}
// Output:
// 1
// 2
// 3
// 4
// 5