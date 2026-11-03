//
// Created by berna on 27/10/2026.
//
#include <iostream>
#include <string>
using namespace std;


int main()
{
    double largura;
    double comprimento;
    double area;

    cout << "Qual e a largura? ";
    cin >> largura;

    cout << "Qual e o comprimento? ";
    cin >> comprimento;

    area = largura * comprimento;
    cout << "A area e de  " << area << " metros quadrados" << endl;

    return 0;
}