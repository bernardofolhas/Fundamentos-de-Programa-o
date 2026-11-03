//
// Created by berna on 27/10/2026.
//
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int cavalos;
    int ferraduras;

    cout << "Quantos cavalos existem? ";
    cin >> cavalos;

    ferraduras = cavalos * 4;

    cout << "Sao necessarias " << ferraduras << " ferraduras." << endl;


    return 0;
}