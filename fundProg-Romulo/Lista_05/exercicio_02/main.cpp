#include <windows.h>
#include <iostream>

using namespace std;


/*

Crie um programa que leia um número inteiro introduzido pelo utilizador e verifique se
esse número é divisível por 5. O programa deve apresentar uma mensagem adequada,
por exemplo:
O número XX é divisível por 5.
ou
O número XX não é divisível por 5.

*/

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero;

    cout << "Digite um número: ";
    cin >> numero;

    if (numero % 5 == 0) {
        cout << "O número " << numero << " é divisível por 5." << endl;
    }
    else {
        cout << "O número " << numero << " não é divisível por 5." << endl;
    }



    return 0;
}