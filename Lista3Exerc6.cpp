#include <iostream>

using namespace std;

int main()
{
    int x, a, b;

    // Validação de X
    do
    {
        cout << "Digite um valor positivo: ";
        cin >> x;

        if (x <= 0)
        {
            cout << "Valor invalido! Digite novamente." << endl;
        }

    } while (x <= 0);

    // Intervalo
    cout << "Digite o valor inicial (A): ";
    cin >> a;

    cout << "Digite o valor final (B): ";
    cin >> b;

    // Validação de B
    while (b <= a)
    {
        cout << "O valor final (B) deve ser maior que o inicial (A)." << endl;
        cout << "Digite novamente o valor final (B): ";
        cin >> b;
    }

    cout << "\nTabuada do " << x << " de " << b << " ate " << a << ":" << endl;

    for (int i = b; i >= a; i--)
    {
        cout << x << " x " << i << " = " << x * i << endl;
    }

    return 0;
}