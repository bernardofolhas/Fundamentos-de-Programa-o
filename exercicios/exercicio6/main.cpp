//
// Created by berna on 27/10/2026.
//

#include <iostream>
#include <string>
using namespace std;

int main()
{
    float tempoMinutos;
    float tempoSegundos;

    cout << "Insira o tempo em minutos: ";
    cin >> tempoMinutos;

    tempoSegundos = tempoMinutos * 60;

    cout << "O tempo e: "  << tempoSegundos << " segundos." << endl;

    return 0;
}