#include <iostream>
#include <string>
using namespace std;

// restaurante combra 21 euros/kg. Algoritmo que leia o peso da comida servida ao cliente, em gramas, e apresente o valor a pagar. 
int main() {
    float peso;
    float pesoGramas;
    float precoKg =21.0;
    float total;

    cout << "Insira o peso da comida, em kg: ";
    cin >> peso;

    pesoGramas = peso * 1000;

    total = precoKg * peso;
    
    cout << "Peso da comida (em gramas): " << pesoGramas << " gramas" << endl;
    cout << "Total a pagar: " << total << " euros" << endl;

    return 0;
}
