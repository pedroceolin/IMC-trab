#include <iostream>

using namespace std;

int main() {
    float peso, altura, imc;

    cout << "--- Calculadora de IMC ---\n";
    cout << "Digite o seu peso (kg): ";
    cin >> peso;

    cout << "Digite a sua altura (m): ";
    cin >> altura;

    imc = peso / (altura * altura);

    cout << "Seu IMC eh: " << imc << "\n";

    return 0;
}
