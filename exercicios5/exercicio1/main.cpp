//
// Created by berna on 11/26/2026.
//
#include <iostream>
using namespace std;

// Ler numeros de 1 a 100, e indique se são pares

int main()
{
    int numero;

    cout << "Digite um numero de 1 a 100: " << endl;
    cin >> numero;

    if (numero >= 1 and numero<= 100)
    {
        if (numero % 2 == 0)
        {
            cout << "O seu numero e: Par" << endl;
        }else
        {
            cout << "O seu numero e: Impar" << endl;
        }
    }else
    {
        cout << "O seu numero e invalido." << endl;
    }
    return 0;
}