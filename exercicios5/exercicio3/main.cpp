//
// Created by berna on 11/26/2026.
//
#include <iostream>
using namespace std;

int main ()
{
    float peso, altura, imc, idade;

    cout << "Indique o seu peso (kg): " << endl;
    cin >> peso;
    cout << "Indique a sua altura (metros): " << endl;
    cin >> altura;

    imc = peso / (altura * altura);

    if (imc < 18.5)
    {
        cout << "O seu IMC indica que esta ABAIXO DO PESO!" << endl;
    }else if (imc >= 18.5 and imc<= 24.9)
    {
        cout << "O seu IMC inica que esta no PESO NORMAL!" << endl;
    }else if (imc >=25 and imc<= 29.9)
    {
        cout << "O seu IMC inica que esta em EXCESSO DE PESO!" << endl;
    }else if (imc >=30 and imc <= 34.9)
    {
        cout << "O seu IMC inica que esta em OBESIDADE GRAU 1!" << endl;
    }else if (imc >= 35 and imc <= 39.9)
    {
        cout << "O seu IMC inica que esta em OBSEIDADE GRAU 2!" << endl;
    }else
    {
        cout << "O seu IMC inica que esta em OBESIDADE MÓRBIDA!" << endl;
    }
    return 0;
}