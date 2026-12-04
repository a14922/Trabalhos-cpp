#include <iostream>
#include <list>

using namespace std;

int main() {
    list <int> numeros;
    int numero;
    int resultado=1;

    cout << "Diga um num: ";
    cin >> numero;

    for (int i=1; i<= numero; i++) {
        numeros.push_back(i);
    }

    for (int num : numeros ) {
        resultado *= num;
    }

    cout << "\nO resultado é: " << resultado;

    return 0;
}