#include <iostream>
#include <string>

using namespace std;
/*Algoritmo que leia o valor do salario minimo e o salario mensal de um funcionario. calcule e apresente quantos salarios minimos correspondem o salario desse funcionario. 
*/
int main (){
    float salarioMinimo;
    float salario;
    float index;

    cout << "Insira o salário minimo: ";
    cin >> salarioMinimo;
    cout << "Insira o salario do funcionario: ";
    cin >> salario;

    index = (salario * 1) / salarioMinimo;

    cout << "Valor do salario minimo: " << salarioMinimo << " Euros." << endl;
    cout << "Valor do salario do funcionario: " << salario << " Euros." << endl;
    cout << "O salario do funcionario corresponde a " << index << " salarios minimos." << endl;


    return 0;
}