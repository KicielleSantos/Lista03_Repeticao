#include <iostream>

using namespace std;

int main()
{
    int n, valor;
    int maior, menor;
    int soma;
    int positivos, negativos;
    float media, percPositivos, percNegativos;
    char opcao;
    int i;

    do
    {
        // Validação de N
        do
        {
            cout << "Digite a quantidade de valores (1 a 19): ";
            cin >> n;

            if (n <= 0 || n >= 20)
            {
                cout << "Quantidade invalida! Digite novamente." << endl;
            }

        } while (n <= 0 || n >= 20);

        soma = 0;
        positivos = 0;
        negativos = 0;

        // Entrada dos valores
        for (i = 1; i <= n; i++)
        {
            cout << "Digite o " << i << " valor: ";
            cin >> valor;

            if (i == 1)
            {
                maior = valor;
                menor = valor;
            }

            if (valor > maior)
                maior = valor;

            if (valor < menor)
                menor = valor;

            soma = soma + valor;

            if (valor > 0)
                positivos++;
            else if (valor < 0)
                negativos++;
        }

        media = (float)soma / n;
        percPositivos = (float)positivos * 100 / n;
        percNegativos = (float)negativos * 100 / n;

        cout << "\nMaior valor: " << maior << endl;
        cout << "Menor valor: " << menor << endl;
        cout << "Soma: " << soma << endl;
        cout << "Media: " << media << endl;
        cout << "Porcentagem de positivos: " << percPositivos << "%" << endl;
        cout << "Porcentagem de negativos: " << percNegativos << "%" << endl;

        // Validação da resposta
        do
        {
            cout << "\nDeseja executar novamente? (S/N): ";
            cin >> opcao;

            if (opcao != 'S' && opcao != 's' &&
                opcao != 'N' && opcao != 'n')
            {
                cout << "Opcao invalida! Digite S ou N." << endl;
            }

        } while (opcao != 'S' && opcao != 's' &&
                 opcao != 'N' && opcao != 'n');

    } while (opcao == 'S' || opcao == 's');

    cout << "\nPrograma encerrado." << endl;

    return 0;
}