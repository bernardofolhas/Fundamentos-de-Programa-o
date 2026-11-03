//
// Created by berna on 27/10/2026.
//

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    float precoLitro;
    float montanteDisponivel;
    float litrosAbastecidos;

    cout << "Insira o preco do litro de combustivel: ";
    cin >> precoLitro;

    cout << "Insira o montante que pretende abestecer: ";
    cin >> montanteDisponivel;

    litrosAbastecidos = montanteDisponivel / precoLitro;

    cout << "Pode abastecer: " << litrosAbastecidos << " Litros" << endl;

    return 0;
}
