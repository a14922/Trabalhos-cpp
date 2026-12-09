#include <iostream>
#include <list>

using namespace std;


int listas (int num1, int num2) {
    list <int> num;
    bool num_intermitente = true;
    int soma = 0;


    for (int i = num1; i <= num2; i++) {
        //cout << i << "\n";
        num.push_back (i);
    }
    //cout << num.size();


    return 0;
}

int main() {

    int numero1, numero2, soma;
    cout << "Da-me um numero: ";
    cin >> numero1;
    cout << "Da-me um numero: ";
    cin >> numero2;

    listas(numero1,numero2);

    cout << soma;

    return 0;
}
