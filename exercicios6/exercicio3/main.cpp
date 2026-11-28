//
// Created by berna on 11/28/2026.
//

#include <iostream>
#include <windows.h>

using namespace std;

int main ()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    char sexo;
    int idade;
    string nome;

    for (int i = 1; i <= 10; i++){
        cout << "Nome: " << endl;
        cin >> nome;
        cout << "Sexo [m/M] ou [f/F]: ";
        cin >> sexo;
        cout << "Idade: ";
        cin >> idade;

        if (((sexo == 'F' or sexo == 'f') and idade <=12) or idade > 59)
        {
            cout << "Apto." << endl;
        } else
        {
            cout << "Não apto. " << endl;
        }
    }


    return 0;
}
