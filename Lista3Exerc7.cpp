#include <iostream>

using namespace std;

int main()
{
    int i, j;

    for (i = 1; i <= 20; i++)
    {
        cout << "\nTabuada do " << i << endl;

        for (j = 1; j <= 10; j++)
        {
            cout << i << " x " << j << " = " << i * j << endl;
        }

        cout << "\nPressione ENTER para continuar...";
        cin.ignore();
        cin.get();
    }

    return 0;
}
