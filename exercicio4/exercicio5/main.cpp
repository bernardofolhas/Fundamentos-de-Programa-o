//
// Created by berna on 11/25/2026.
//
#include <iostream>
#include <string>

using namespace std;

int main()
{
    int idade;
    string escalao;

    cout << "Insira a idade: " << endl;
    cin >> idade;

    if (idade >= 5 and idade <=7)
    {
        escalao = "Infantil A";
        cout << "O seu escalao e: " << escalao << endl;
    }else if (idade >= 6 and idade <=10)
    {
        escalao = "Infantil B";
        cout << "O seu escalao e: " << escalao << endl;
    }else if (idade >= 11 and idade <=13)
    {
        escalao = "Juvenil A";
        cout << "O seu escalao e: " << escalao << endl;
    }else if (idade >= 14 and idade <=17)
    {
        escalao = "Juvenil B";
        cout << "O seu escalao e: " << escalao << endl;
    }else if (idade >= 18)
    {
        escalao = "Seniores";
        cout << "O seu escalao e: " << escalao << endl;
    }else
    {
        cout << "Nao e possivel abrir o escalao" << endl;
    }

    return 0;
}

