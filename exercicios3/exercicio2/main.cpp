#include <iostream>
#include <string>
#include <iomanip>

using namespace std;


// ler o salário de um funcionário e aplicar um desconto de 15%. Depois desconte 8% para impostos sobre o salário já aumentado. Apresentar salário bruto, com aumento e salário após impostos
int main() {
    float salarioInicial;
    float aumento;
    float salarioBruto;
    float desconto;
    float impostos = 8.0;
    float salarioLiquido;

    cout << fixed << setprecision(2);

    cout << "Insira o salario do funcionario: ";
    cin >> salarioInicial;

    cout << "Insira o valor do aumento (em %): ";
    cin >> aumento;

    salarioBruto = salarioInicial + ((salarioInicial * aumento)/100);
    salarioLiquido = salarioBruto - ((salarioBruto * impostos)/100);

    cout << "Salario Inicial: " << salarioInicial << " euros" << endl;
    cout << "Salario Bruto (com aumento): " << salarioBruto << " euros" << endl;
    cout << "Salario Liquido (apos impostos): " << salarioLiquido << " euros" << endl;  


    return 0;
}