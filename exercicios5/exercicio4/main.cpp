//
// Created by berna on 11/26/2026.
//
#include <iostream>
using namespace std;

int main()
{
    int numero=0, maior, menor;

    cout << "Indique um numero: " << endl;
    cin >> numero;

    maior = numero;
    menor = numero;

    for (int n = 0; n<9; n++)
    {

        cout << "Indique um numero: " << endl;
        cin >> numero;
        if (numero > maior)
        {
            maior = numero;
            cout << "E maior" << endl;
        }else if (numero < menor)
        {
            menor = numero;
            cout << "E menor" << endl;
        }
    }


    return 0;
}