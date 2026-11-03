//
// Created by berna on 27/10/2026.
//

#include <iostream>
#include <string>

using namespace std;

int main(){
    int quantidadeTshirts;
    int quantidadeCalcas;
    int quantidadeCintos;
    int precoTshirts = 10;
    int precoCalcas = 45;
    int precoCintos = 15;
    float valorCompra;
    float desconto = 10;
    float valorDesconto;
    float total;

    cout << "Insira o numero de Tshirts: ";
    cin >> quantidadeTshirts;
    cout << "Insira o numero de calcas: ";
    cin >> quantidadeCalcas;
    cout << "Insira o numero de cintos: ";
    cin >> quantidadeCintos;

    valorCompra = (quantidadeTshirts * precoTshirts) + (quantidadeCalcas * precoCalcas) + (quantidadeCintos * precoCintos);

    valorDesconto = (valorCompra * desconto) / 100;

    total = valorCompra - valorDesconto;

    cout << "Valor total da compra e: " << valorCompra << " euros" << endl;
    cout << "Valor do desconto a aplicar: " << valorDesconto << " euros" << endl;
    cout << "Valor total a pagar: " << total << " euros" << endl;




    return 0;
}