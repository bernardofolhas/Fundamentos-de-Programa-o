//
// Created by berna on 11/26/2026.
//
#include <iostream>
using namespace std;

int main ()
{
    float cotacaoKwanza, cotacaoReal, euros, kwanzas, reais, etk, etr, kte, ktr, rte, rtk;
    char menu;

    cout << "Introduza a cotacao autal do real em euros: " << endl;
    cin >> cotacaoReal;
    cout << "Introduza a cotacao atual do kwanza em euros: " << endl;
    cin >> cotacaoKwanza;
    cout << "1 Real = " << cotacaoReal << endl;
    cout << "1 kwanza: " << cotacaoKwanza << endl;

    cout << "Escolha uma opcao:\n"
            "a. Converter de euro para kwanza\n"
            "b. Converter de euro para real\n"
            "c. Converter de kwanza para euro\n"
            "d. Converter de kwanza para real\n"
            "e. Converter de real para euro\n"
            "f. Converter de real para kwanza\n"
            << endl;
    cin >> menu;

    switch (menu) {
        case 'a':
        case 'A':
            // converter euro para kuanza
            cout << "Opcao: A" << endl;
            cout << "Introduza o numero de euros" << endl;
            cin >> euros;
            etk = euros / cotacaoKwanza;
            cout << euros << " euros correspondem a " << etk << " Kz" << endl;
            break;
        case 'b':
        case 'B':
            // converter de euro para real
            cout << "Opção: B" << endl;
            cout << "Introduza o numero de euros" << endl;
            cin >> euros;
            etr = euros / cotacaoReal;
            cout << euros << " euros correspondem a " << "R$" << etr << endl;
            break;
        case 'c':
        case 'C':
            // converter de kwanza para euro
            cout << "Opção: C" << endl;
            cout << "Introduza o numero de kwanzas" << endl;
            cin >> kwanzas;
            kte = kwanzas * cotacaoKwanza;
            cout << kwanzas << "correspondem a " << kte << endl;
            break;
        case 'd':
        case 'D':
            //converter de kwanza para real
            cout << "Opcao: D" << endl;
            cout << "Introduz o numero de kwanzas: " << endl;
            cin >> kwanzas;
            kte = kwanzas * cotacaoKwanza;
            ktr = kte / cotacaoReal;
            cout << kwanzas << " Kz corresponde a " << "R$" << ktr << endl;
            break;
        case 'e':
        case 'E':
            // Converter de real para euro
            cout << "Opção: E" << endl;
            cout << "Introduza o numero de reais" << endl;
            cin >> reais;
            rte = reais * cotacaoReal;
            cout << reais << " correspondem a " << rte << endl;
            break;
        case 'f':
        case 'F':
            // converter de real para kwanza
            cout << "Opcao: F" << endl;
            cout << "Introduz o numero de reais: " << endl;
            cin >> reais;
            rte = reais * cotacaoReal;
            rtk = rte / cotacaoKwanza;
            cout << reais << " R$ correspondem a " << rtk << " Kz" << endl;
            break;

        default:
            cout << "Opcao invalida." << endl;
    }

    return 0;
}