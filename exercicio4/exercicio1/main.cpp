//
// Created by berna on 11/24/2026.
//
#include <iostream>
using namespace std;

int main()
{
    const float TAX_SS=0.11;
    const float LIMITE=121;
    float salarioBruto;
    float salarioLiquido;
    float desconto;

    cout << "Qual é o valor do Salario? " << endl;
    cin >> salarioBruto;

    desconto = salarioBruto * TAX_SS;

    if (desconto<LIMITE)
    {
        salarioLiquido = salarioBruto - desconto;
    }else
    {
        desconto = LIMITE;
        salarioLiquido = salarioBruto - desconto;

    }
    cout << "Valor do Desconto para a SS: " << desconto << endl;
    cout << "Valor do Salario a pagar e: " << salarioLiquido << endl;

    return 0;
}