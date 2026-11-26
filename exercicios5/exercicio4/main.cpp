//
// Created by berna on 11/26/2026.
//
#include <iostream>
using namespace std;

int main()
{
    int numero=0, maior, menor;


    maior = numero;
    menor = numero;

    for (int n = 0; n<= 11; n++)
    {
        cout << "Indique um numero: " << endl;
        cin >> numero;
        if (numero > maior)
        {
            cout << "E maior" << endl;
        }else
        {
            cout << "E menor" << endl;
        }

    }


    return 0;
}