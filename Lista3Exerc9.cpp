#include <iostream>

using namespace std;

int main()
{
    int a = 1;
    int b = 1;
    int c;
    int i;

    cout << "Serie de Fibonacci:" << endl;

    cout << a << endl;
    cout << b << endl;

    for (i = 3; i <= 30; i++)
    {
        c = a + b;
        cout << c << endl;

        a = b;
        b = c;
    }

    return 0;
}