//
// Created by berna on 11/25/2026.
//
#include <iostream>
#include <string>
using namespace std;

int main ()
{
    const float DESCONTO_10=0.10, JUROS_10=0.10, JUROS_15=0.15;

    float precoEtiqueta, precoFinal;
    int selectModalidade=0;
    string modalidade;
    //float desconto10=0.10, juros10=0.10, juros15=0.15;
    float ajustePreco;


    cout << "Digite a seu preco: " << endl;
    cin >> precoEtiqueta;
    if (precoEtiqueta==0)
    {
        cout << "Nao tem nada a pagar" << endl;
        return 0;
    }
    cout << "Escolha o metodo de pagamento: " << endl;
    cin >> selectModalidade;

    switch (selectModalidade)
    {
        case 0:
            cout << "Valor invalido." << endl;

        break;
        case 1:
            modalidade = "Pagamento a pronto, em numerario";
            ajustePreco = precoEtiqueta * DESCONTO_10;
            precoFinal = precoEtiqueta - ajustePreco;
            cout << "Metodo de pagamento escolhido: " << modalidade << endl;
            cout << "Preco final: " << precoFinal << "euros." << endl;
        break;
        case 2:
            modalidade = "Pagamento a pronto, com cartao de debito";
            cout << "Metodo de pagamento escolhido: " << modalidade << endl;
            cout << "Preco final: " << precoEtiqueta << "euros." << endl;

        break;
        case 3:
            modalidade = "Pagamento a duas prestacoes";
            ajustePreco = precoEtiqueta * JUROS_10;
            precoFinal = precoEtiqueta + ajustePreco;
            cout << "Metodo de pagamento escolhido: " << modalidade << endl;
            cout << "Preco final: " << precoFinal << "euros." << endl;

        break;
        case 4:
            modalidade = "Pagamento a tres prestacoes";
            ajustePreco = precoEtiqueta * JUROS_15;
            precoFinal = precoEtiqueta + ajustePreco;
        cout << "Metodo de pagamento escolhido: " << modalidade << endl;
        cout << "Preco final: " << precoFinal << "euros." << endl;

    default:
        cout << "Valor invalido." << endl;

    }


    return 0;
}