//
// Created by Bernardo Folhas on 28/11/2026.
//
#include <iostream>
#include <windows.h>

using namespace std;

int main ()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    float soma, media, notas = 0;
    float menor=20, maior=0;

    for (int i = 1; i <=15; i++)
    {
        cout << "Introduza a nota do aluno " << i << " :" << endl;
        cin >> notas;

        soma += notas;
        if (notas < menor)
        {
            menor = notas;
        }
        if (notas > maior)
        {
            maior = notas;
        }
    }
    media = soma / 15;

    cout << "A soma das notas é: " << soma << " valores" << endl;
    cout << "A média das notas é: " << media << " valores" << endl;
    cout << "A nota mais alta é: " << maior << " valores" << endl;
    cout << "A nota mais baixa é: "<< menor << " valores" << endl;
    return 0;
}