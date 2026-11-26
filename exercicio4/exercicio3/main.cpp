//
// Created by berna on 11/24/2026.
//
#include <iostream>
using namespace std;

int main()
{
    const float HOMEM_1=72.7;
    const float HOMEM_2=58;
    const float MULHER_1=62.1;
    const float MULHER_2=44.7;
    char sexo;
    float altura;
    float pesoIdeal;

    cout << "Qual o seu sexo? [M/m] ou [F/f] " << endl;
    cin >> sexo;
    cout << "Qual o seu altura? (metros) " << endl;
    cin >> altura;

    switch (sexo)
    {
        case 'M':
        case 'm':
            pesoIdeal=(HOMEM_1*altura)-HOMEM_2;
            cout << "Sendo homem, o seu peso ideal e: "<< pesoIdeal << endl;
            break;
        case 'F':
        case 'f':
        pesoIdeal=(MULHER_1*altura)-MULHER_2;
        cout << "Sendo mulher, o seu peso ideal e: "<< pesoIdeal << endl;
        break;
        default:
        cout << "Opcao invalida" << endl;
    }


    return 0;
}