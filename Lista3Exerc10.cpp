#include <iostream>

using namespace std;

int main()
{
    int valor;
    int maior = 0;
    int soma = 0;
    float media;
    int i;

    for (i = 1; i <= 10; i++)
    {
        do
        {
            cout << "Digite o " << i << "º valor positivo: ";
            cin >> valor;

            if (valor <= 0)
            {
                cout << "Valor invalido! Digite novamente." << endl;
            }

        } while (valor <= 0);

        if (i == 1 || valor > maior)
        {
            maior = valor;
        }

        soma = soma + valor;
    }

    media = soma / 10.0;

    cout << "\nMaior valor: " << maior << endl;
    cout << "Soma dos valores: " << soma << endl;
    cout << "Media aritmetica: " << media << endl;

    return 0;
}