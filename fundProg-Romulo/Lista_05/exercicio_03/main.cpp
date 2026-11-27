#include <iomanip>
#include <iostream>

using namespace std;

int main() {

    float peso, altura, imc;

    cout << "Indique o seu peso em quilogramas: ";
    cin >> peso;
    cout << "Indique a sua altura em metros: ";
    cin >> altura;

    imc = peso / (altura * altura);

    cout << "O seu índice de massa corporal é de: " << setprecision(2) << imc << endl;
    if (imc < 18.5) {
        cout << "A sua condição é Baixo Peso" << endl;
    }
    else if (imc >= 18.5 && imc <= 24.9) {
        cout << "A sua condição é Peso Normal" << endl;
    }
    else if (imc >=25 && imc <= 29.9) {
        cout << "A sua condição é Excesso de Peso" << endl;
    }
    else if (imc >=30 && imc <= 34.9) {
        cout << "A sua condição é Obesidade Grau I" << endl;
    }
    else if (imc >=35 && imc <= 39.9) {
        cout << "A sua condição é Obesidade Grau II" << endl;
    }
    else if (imc >= 40) {
        cout << "A sua condição é Obesidade Mórbida" << endl;
    }

    return 0;
}