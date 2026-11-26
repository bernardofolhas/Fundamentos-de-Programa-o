//
// Created by berna on 11/26/2026.
//
#include <iostream>
using namespace std;

int main ()
{
    int numero=0;

    cout << "Introduza um numero: "<< endl;
    cin >> numero;
    if (numero % 5 == 0)
    {
        cout << "O numero " << numero << " e divisivel por 5" << endl;
    }else
    {
        cout << "O numero " << numero << " nao e divisivel por 5" << endl;
    }
    return 0;
}