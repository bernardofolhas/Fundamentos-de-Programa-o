//
// Created by berna on 11/28/2026.
//
#include <iostream>
#include <windows.h>
using namespace std;

int main ()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    int numInicial, numFinal, divisor, num;

    cout << "Indique o número inicial: " << endl;
    cin >> numInicial;
    cout << "Indique o número final: " << endl;
    cin >> numFinal;
    cout << "Indique o divisor: " << endl;
    cin >> divisor;

    cout << "Números divisíveis por "<< divisor <<" no intervalo de " << numInicial << " e " << numFinal << ":" << endl;

    for (int i = numInicial; i <= numFinal; i++)
    {
        if (i % divisor == 0)
        {
            cout << i << " ";
        }
    }


    return 0;
}