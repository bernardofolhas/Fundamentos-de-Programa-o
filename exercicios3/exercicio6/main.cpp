#include <iostream>
#include <string>
#include <iomanip>

using namespace std;
/*
    algoritmo que leia o salario mensal de cada pessoa e o valor total das despesas. Calcule e apresente a percentagem das despesas de cada possea deve pagar, bem como o respetivo valor. A divisão deve ser proporcional ao salários: quem ganha mais paga uma maior parte das despesas

*/
int main () {
    float salarioPrimeira, salarioSegunda;
    float totalDespesas;
    float rendimentoTotal;
    float despesaPrimeira, despesaSegunda, indexPrimeira, indexSegunda;


    cout << "Salario 1ª Pessoa: ";
    cin >> salarioPrimeira;
    cout << "Salario 2ª Pessoa: ";
    cin >> salarioSegunda;
    cout << "Total de Despesas: ";
    cin >> totalDespesas;

cout << fixed << setprecision(2);
    rendimentoTotal = salarioPrimeira + salarioSegunda;
    indexPrimeira = (salarioPrimeira * 100)/ rendimentoTotal;
    indexSegunda = (salarioSegunda * 100)/ rendimentoTotal;
    despesaPrimeira = (indexPrimeira * totalDespesas)/100;
    despesaSegunda = (indexSegunda * totalDespesas)/100;

    cout << "A primeira pessoa deve pagar " << indexPrimeira << "%" << " das despesas: " << despesaPrimeira << " Euros." << endl;
    cout << "A segunda pessoa deve pagar " << indexSegunda << "%" << " das despesas: " << despesaSegunda << " Euros." << endl;

    return 0;
}