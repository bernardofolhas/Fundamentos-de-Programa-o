//
// Created by berna on 11/24/2026.
//
#include <iostream>
using namespace std;

int main()
{
    int valorPretendido;
    int notas100 = 0, notas50=0, notas20=0, notas10=0, notas5=0;
    int resto100, resto50, resto20, resto10;

    cout << "Qual o valor pretendido? " << endl;
    cin >> valorPretendido;

    if (valorPretendido > 0 and valorPretendido % 5 == 0)
    {
        notas100 = valorPretendido/100; // Este valor dá 2
        resto100 = ((valorPretendido%100)); // Este valor dá 35
        notas50 = ((resto100/50));
        resto50 = ((resto100%50));
        notas20 = resto50/20; // Este valor dá 1
        resto20 = ((resto50%20)); // Este valor dá 15
        notas10 = resto20/10; // Este valor dá 1
        resto10 = ((resto20%10)); // Este valor dá 5
        notas5 = resto10/5; // Este valor deveria dar 1
    }else
    {
        cout << "Valor pretendido não corresponde ao minimo exigido." << endl;
    }


    if (notas100 >0)
    {
        cout << "Notas de 100: " << notas100 << endl;
    }

    if (notas50>0)
    {
        cout << "Notas de 50: " << notas50 << endl;
    }
    if (notas20>0)
    {
        cout << "Notas de 20: " << notas20 << endl;
    }

    if (notas10>0)
    {
        cout << "Notas de 10: " << notas10 << endl;
    }

    if (notas5>0)
    {
        cout << "Notas de 5: " << notas5 << endl;
    }
        return 0;
}