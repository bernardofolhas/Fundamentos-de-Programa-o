#include <iostream>
#include <string>
using namespace std;

// Vende-se garrafas de sumo em 3 formatos: garrafas de 33cl, garrafas de 75cl, e garrafas de 1,3 litros. Algoritmo que leia o numero de garrafas de cada formato compradas, e calcule a quantidade de sumo comprada, em litros. 


int main (){
    int numero33;
    int numero75;
    int numero13;
    float totalLitros;

    cout << "Insira garrafas de 33cl: ";
    cin >> numero33;

    cout << "Insira garrafas de 75cl: ";
    cin >> numero75;

    cout << "Insira garrafas de 1,3l: ";
    cin >> numero13;

    totalLitros = (numero33 * 0.33) + (numero75) * 0.75 + (numero13) * 1.3;
    
    cout << "Numero de garrafas de 33cl: " << numero33 << endl;
    cout << "Numero de garrafas de 75cl: " << numero75 << endl;
    cout << "Numero de garrafas de 1,3L: " << numero13 << endl;
    cout << "Quantidade total comprada: " << totalLitros << " Litros" << endl;


    return 0;

}