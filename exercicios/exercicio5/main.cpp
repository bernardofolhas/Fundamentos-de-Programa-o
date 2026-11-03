//
// Created by berna on 27/10/2026.
//
#include <iostream>
#include <string>
using namespace std;

int main()
{
    float alturaCent;
    float alturaMetros;

    cout << "Insira a sua altura em centimetros: ";
    cin >> alturaCent;

    alturaMetros = alturaCent / 100;

    cout << "A sua altura e: " << alturaMetros << " metros." << endl;


    return 0;
}