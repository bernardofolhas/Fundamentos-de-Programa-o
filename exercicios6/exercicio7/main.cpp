//
// Created by berna on 11/28/2026.
//
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string nome, primeiroNome;

    for (int i=1; i<=5; i++)
    {
        cout << "Nome: ";
        cin >> nome;

        if (i == 1)
        {
            primeiroNome = nome;
        }

        if (nome < primeiroNome)
        {
            primeiroNome = nome;
        }
    }

    cout << primeiroNome;

    return 0;
}