#include <iostream>

using namespace std;

int main()
{
    int n, valor;
    int maior, menor;
    int soma = 0;
    int positivos = 0;
    int negativos = 0;
    float media, percPositivos, percNegativos;
    int i;

    // Validação de N
    do
    {
        cout << "Digite a quantidade de valores (1 a 19): ";
        cin >> n;

        if (n <= 0 || n >= 20)
        {
            cout << "Valor invalido! Digite novamente." << endl;
        }

    } while (n <= 0 || n >= 20);

    // Entrada dos valores
    for (i = 1; i <= n; i++)
    {
        cout << "Digite o " << i << "º valor: ";
        cin >> valor;

        if (i == 1)
        {
            maior = valor;
            menor = valor;
        }

        if (valor > maior)
        {
            maior = valor;
        }

        if (valor < menor)
        {
            menor = valor;
        }

        soma = soma + valor;

        if (valor > 0)
        {
            positivos++;
        }
        else if (valor < 0)
        {
            negativos++;
        }
    }

    media = (float)soma / n;
    percPositivos = (float)positivos * 100 / n;
    percNegativos = (float)negativos * 100 / n;

    cout << "\nMaior valor: " << maior << endl;
    cout << "Menor valor: " << menor << endl;
    cout << "Soma dos valores: " << soma << endl;
    cout << "Media aritmetica: " << media << endl;
    cout << "Porcentagem de positivos: " << percPositivos << "%" << endl;
    cout << "Porcentagem de negativos: " << percNegativos << "%" << endl;

    return 0;
}