//
// Created by berna on 11/24/2026.
#include <iostream>
using namespace std;

int main()
{
    const float LUCRO_20=0.45;
    const float LUCRO_L50=0.35;
    const float LUCRO_U50=0.25;
    float precoCompra;
    float lucro;
    float precoVenda;

    cout<< "Preco de compra do produto: " << endl;
    cin >> precoCompra;

    if (precoCompra < 20)
    {
        lucro = precoCompra * LUCRO_20;
    }else if (precoCompra <= 50)
    {
        lucro = precoCompra * LUCRO_L50;
    }else
    {
        lucro = precoCompra * LUCRO_U50;
    }
    precoVenda = precoCompra + lucro;
    cout << "Preco de compra do produto: " << precoCompra << endl;
    cout << "Preco de Venda: " << precoVenda << endl;

    return 0;
}