#include <iostream>
#include <iomanip>

using namespace std;

// Solução com "switch"

int main() {

    double cotacaoReal, cotacaoKwanza, valor;
    char opcao;

    cout << endl;
    cout << "************** CONVERSOR DE MOEDAS **************" << endl;
    cout << endl;

    cout << "Digite a cotação atual do Real em Euros: \n";
    cin >> cotacaoReal;

    cout << "Digite a cotação atual do Kwanza em Euros: \n";
    cin >> cotacaoKwanza;

    cout << "1 real = " << cotacaoReal << endl;
    cout << "1 kwanza = " << cotacaoKwanza << endl;
    cout << endl;

    cout << "=-=-=-=-=-=-=-=-=-=-= MENU =-=-=-=-=-=-=-=-=-=-= \n";
    cout << "Selecione uma das seguintes opções: \n";
    cout << endl;

    cout << "A) Converter de euro para kwanza \n";
    cout << "B) Converter de euro para real \n";
    cout << "C) Converter de kwanza para euro \n";
    cout << "D) Converter de kwanza para real \n";
    cout << "E) Converter de real para euro \n";
    cout << "F) Converter de real para kwanza \n";

    cout << endl;
    cout << "Opção: ";
    cin >> opcao;
    cout << endl;

    cout << fixed << setprecision(2);

    switch (opcao) {

        case 'A':
        case 'a':
            cout << "Introduza o valor em euros: ";
            cin >> valor;
            cout << valor << " € correspondem a "
                 << (valor / cotacaoKwanza) << " Kz" << endl;
            break;

        case 'B':
        case 'b':
            cout << "Introduza o valor em euros: ";
            cin >> valor;
            cout << valor << " € correspondem a R$"
                 << (valor / cotacaoReal) << endl;
            break;

        case 'C':
        case 'c':
            cout << "Introduza o valor em kwanzas: ";
            cin >> valor;
            cout << valor << " Kz correspondem a "
                 << (valor * cotacaoKwanza) << " €" << endl;
            break;

        case 'D':
        case 'd':
            cout << "Introduza o valor em kwanzas: ";
            cin >> valor;
            cout << valor << " Kz correspondem a R$"
                 << ((valor * cotacaoKwanza) / cotacaoReal) << endl;
            break;

        case 'E':
        case 'e':
            cout << "Introduza o valor em reais: ";
            cin >> valor;
            cout << valor << " R$ correspondem a "
                 << (valor * cotacaoReal) << " €" << endl;
            break;

        case 'F':
        case 'f':
            cout << "Introduza o valor em reais: ";
            cin >> valor;
            cout << valor << " R$ correspondem a "
                 << ((valor * cotacaoReal) / cotacaoKwanza) << " Kz" << endl;
            break;

        default:
            cout << "Opção inválida!" << endl;
            break;
    }

    // Terminar o programa
    cout << endl;
    cout << "Programa Terminado!" << endl;

    return 0;
}


// Solução com "if"

/*
    int main() {

        double cotacaoReal, cotacaoKwanza, valor;
        string opcao;

        cout << endl;
        cout << "************** CONVERSOR DE MOEDAS **************" << endl;
        cout << endl;

        cout << "Digite a cotação atual do Real em Euros: \n";
        cin >> cotacaoReal;
        cout << "Digite a cotação atual do Kwanza em Euros: \n";
        cin >> cotacaoKwanza;
        cout << "1 real = " << cotacaoReal << endl;
        cout << "1 kwanza = " << cotacaoKwanza << endl;
        cout << endl;

        cout << "=-=-=-=-=-=-=-=-=-=-= MENU =-=-=-=-=-=-=-=-=-=-= \n";
        cout << "Selecione uma das seguintes opções: \n";
        cout << endl;
        cout << "A) Converter de euro para kwanza \n";
        cout << "B) Converter de euro para real \n";
        cout << "C) Converter de kwanza para euro \n";
        cout << "D) Converter de kwanza para real \n";
        cout << "E) Converter de real para euro \n";
        cout << "F) Converter de real para kwanza \n";
        cout << endl;
        cout << "Opção: ";
        cin >> opcao;
        cout << endl;
        cout << fixed << setprecision(2);
        if (opcao == "A" or opcao == "a") {
            cout << "Introduza o valor em euros: ";
            cin >> valor;
            cout << valor << "€ correspondem a " << (valor / cotacaoKwanza) << " Kz" << endl;
        }
        else if (opcao == "B" or opcao == "b") {
            cout << "Introduza o valor em euros: ";
            cin >> valor;
            cout << valor << " € correspondem a R$" << (valor / cotacaoReal) << endl;
        }
        else if (opcao == "C" or opcao == "c") {
            cout << "Introduza o valor em kwanzas: ";
            cin >> valor;
            cout << valor << " Kz correspondem a " << (valor * cotacaoKwanza) << " €" << endl;
        }
        else if (opcao == "D" or opcao == "d") {
            cout << "Introduza o valor em kwanzas: ";
            cin >> valor;
            cout << valor << " Kz correspondem a R$" << ((valor * cotacaoKwanza)/0.17) << endl;
        }
        else if (opcao == "E" or opcao == "e") {
            cout << "Introduza o valor em real: ";
            cin >> valor;
            cout << valor << " R$ correspondem a " << (valor * cotacaoReal) << " €" << endl;
        }
        else if (opcao == "F" or opcao == "f") {
            cout << "Introduza o valor em real: ";
            cin >> valor;
            cout << valor << " R$ correspondem a " << ((valor * cotacaoReal)/0.0016) << " Kz" << endl;
        }
        else {
            cout << "Opção Inválida!";
        }

        // Terminar o programa
        cout << "Programa Terminado!";
    }
*/