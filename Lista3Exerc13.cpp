#include <iostream>

using namespace std;

int main()
{
    int numero;
    int fatorial;
    char opcao;
    int i;

    do
    {
        // Validação do número
        do
        {
            cout << "Digite um numero (maior ou igual a zero): ";
            cin >> numero;

            if (numero < 0)
            {
                cout << "Valor invalido! Digite novamente." << endl;
            }

        } while (numero < 0);

        // Cálculo do fatorial
        fatorial = 1;

        for (i = numero; i >= 1; i--)
        {
            fatorial = fatorial * i;
        }

        cout << "Fatorial de " << numero << " = " << fatorial << endl;

        // Validação da opção
        do
        {
            cout << "\nDeseja calcular outro fatorial? (S/N): ";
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