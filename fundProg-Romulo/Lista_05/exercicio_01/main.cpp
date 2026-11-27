#include <iostream>
#include <ostream>

using namespace std;

/*
Escreva um algoritmo que leia um número inteiro e indique no ecrã se ele é par ou
ímpar. Aceite apenas números no intervalo entre 1 e 100.
 */

int main() {

    int numero;

    cout << "Digite um número inteiro entre 1 e 100: ";
    cin >> numero;

    if (numero < 1 || numero > 100)
    {
    cout << "Número inválido!" << endl;
    }
    else
        {
        if (numero % 2 == 0)
            {
            cout << "Numero PAR" << endl;
            }
        else {
            cout << "Numero IMPAR" << endl;
            }
        }

    return 0;
}