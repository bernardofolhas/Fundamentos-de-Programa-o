#include <iostream>
#include <string>


using namespace std;


/*Descobrir quantidade de euros num mealheiro. Algoritmo que leia a quantidade de moedas de cada valor e apresente o total poupado, em euros.
  Considerar moedas de 1, 2, 5, 10, 20 e 50 cêntimos, bem como moeadas de 1, e 2 euros. 
*/
int main() {
    int moeda001, moeda002, moeda005, moeda010, moeda020, moeda050, moeda1, moeda2;
    float totalPoupado;

    cout << "Moedas de 1 centimos: ";
    cin >> moeda001;
    cout << "Moedas de 2 centimos: ";
    cin >> moeda002;
    cout << "Moedas de 5 centimos: ";
    cin >> moeda005;
    cout << "Moedas de 10 centimos: ";
    cin >> moeda010;
    cout << "Moedas de 20 centimos: ";
    cin >> moeda020;
    cout << "Moedas de 50 centimos: ";
    cin >> moeda050;
    cout << "Moedas de 1 euro: ";
    cin >> moeda1;
    cout << "Moedas de 2 euros: ";
    cin >> moeda2;

    totalPoupado = (moeda001 * 0.01) + (moeda002 * 0.02) + (moeda001* 0.10) + (moeda020 * 0.20) + (moeda050 * 0.50) + (moeda1 * 1) + (moeda2 * 2);

    cout << "Total Poupado: " << totalPoupado << " Euros." << endl;


    return 0;
}


/* Isto podia ter sido feito com os operadores de += em cada recebimento
 * 
 *
 */