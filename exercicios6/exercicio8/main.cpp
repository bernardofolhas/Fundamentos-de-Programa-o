//
// Created by berna on 11/28/2026.
//
#include <iostream>
#include <string>
using namespace std;

int main()
{
    float saldo, montanteDeposito, montanteLevantar;
    char menu;

    cout << "Introduza o saldo inicial da conta: "<< endl;
    cin >> saldo;
    do
    {
        cout << "Menu: " << endl;
        cout << "D) Deposito\nL) Levantamento\nC) Consulta de saldo\nE) Encerramento da conta\nS) Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> menu;
        switch (menu){
        case 'D':
        case 'd':
            cout << "Montante a depositar: " << endl;
            cin >> montanteDeposito;
            saldo += montanteDeposito;
            cout << "Deposito efetuado com sucesso." << endl;
            cout << "Saldo atual: " << saldo << "euros" << endl;
            break;
        case 'L':
        case 'l':
            cout << "Montante a levantar: " << endl;
            cin >> montanteLevantar;
            if (montanteLevantar <= saldo)
            {
                cout << "Levantamento autorizado.";
                saldo -= montanteLevantar;
                cout << "Saldo atual: " << saldo << "euros" << endl;
            }else
            {
                cout << "Saldo insuficiente." << endl;
            }

            break;
        case 'c':
        case 'C':
            cout << "Saldo atual: " << saldo << "euros"<< endl;

            break;
        case 'E':
        case 'e':

            saldo = saldo - saldo;
            cout << "Saldo total levantado. Conta encerrada" << endl;
            break;
        }

    }while (menu != 'S' and menu != 's');


        return 0;
}