//
// Created by berna on 11/28/2026.
//
#include <iostream>
#include <windows.h>
#include <string>
using namespace std;
int main()
{
    string nome, profissao;
    int numAdvogado=0, numAdvogada=0;
    cout << "Nome: ";
    cin >> nome;
    while (nome != "fim" and nome !="Fim")
    {
        cout << "Profissao: ";
        cin >> profissao;
        if (profissao == "Advogado" or profissao =="advogado")
        {
            numAdvogado += 1;

        }else if (profissao == "Advogada" or profissao == "advogada")
        {
            numAdvogada += 1;
        }
        cout << "Nome: ";
        cin >> nome;
    }

    cout << "Nome: Fim" << endl;
    cout << "O numero de advogados e advogadas registados e: " << numAdvogada + numAdvogado;
    return 0;
}