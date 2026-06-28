#include <iostream>

using namespace std;

int main()
{
    int valor, i;

    do
    {
        cout << "Digite um valor positivo: ";
        cin >> valor;

        if (valor <= 0)
        {
            cout << "Valor invalido! Digite novamente." << endl;
        }

    } while (valor <= 0);

    cout << "\nTabuada do " << valor << endl;

    for (i = 1; i <= 10; i++)
    {
        cout << valor << " x " << i << " = " << valor * i << endl;
    }

    return 0;
}