//
// Created by berna on 27/10/2026.
//
#include <iostream>
#include <string>
using namespace std;

int main()
{
    float valorCompra;
    float valorFinal;
    float valorDesconto;

    cout << "Insira o valor da compra: ";
    cin >> valorCompra;

    valorDesconto = valorCompra - ((15 * valorCompra) / 100);

    cout << "Valor sem desconto: " << valorCompra << " euros."<< endl;
    cout << "Valor com desconto: " << valorDesconto << " euros."<< endl;

    return 0;
}