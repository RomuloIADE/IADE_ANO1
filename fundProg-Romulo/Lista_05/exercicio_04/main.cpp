#include <iostream>
using namespace std;

int main () {
    int numero, maior, menor;
    
    for (int i = 1; i <= 10; i++   )
    {
        cout << "Digite um número: ";
        cin >> numero;
            
        if (i == 1) {
            maior = menor = numero;
        }
        else {
            if (numero > maior) {
                maior = numero;
            }
            else if (numero < menor) {
                menor = numero;
            }
        }
    }
    cout << endl;
    cout << "O número maior é o " << maior << endl;
    cout << "O número menor é o " << menor << endl;

}
