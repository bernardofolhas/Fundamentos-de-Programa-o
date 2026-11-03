//
// Created by berna on 27/10/2026.
//

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


int main()
{
    int broas;
    int paes;
    float precoBroas = 1.50;
    float precoPaes = 0.14;
    float total;

    cout << "Insira a quantidade de paes vendidos: ";
    cin >> paes;
    cout << "Insira a quantidade de broas vendidas: ";
    cin >> broas;

    total = (precoBroas * broas) + (precoPaes * paes);
    cout << "Total vendido: " << fixed << setprecision(2) << total << "euros" << endl;


    return 0;
}