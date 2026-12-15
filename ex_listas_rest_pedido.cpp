#include <iostream>
#include <list>

using namespace std;

/*string mostraMenu() {
    cout << "********** Menu **********\n\n";
    cout << "Big Mac\n";
    cout << "McChicken\n";
    cout << "Happy Meal\n";
}
*/
int mostraPedido() {
    int um, dois, tres, quatro;
    string pedido;
    string mostraMenu();
    cout << "Digite " <<  "1" << " para: \n";
    cout << "-Novo pedido\n\n";
    cout << "Digite "<< "2" << " para: \n";
    cout << "-Pedido Satisfeito\n\n";
    cout << "Digite " << "3" << " para: \n";
    cout << "-Ver Lista de Pedidos\n\n";
    cout << "Digite "<< "4" << " para: \n";
    cout << "-Sair/Fechar programa\n\n";
    cin >> um, dois, tres, quatro;
}

int main() {

    cout << "\n********** McDonald's **********\n\n\n";

    cout << "********** Menu **********\n\n";
    cout << "Big Mac\n";
    cout << "McChicken\n";
    cout << "Happy Meal\n\n";

    mostraPedido();

    int um, dois, tres, quatro;
    string pedido;


    /*cout << "Digite " <<  "1" << " para: \n";
    cout << "-Novo pedido\n\n";
    cout << "Digite "<< "2" << " para: \n";
    cout << "-Pedido Satisfeito\n\n";
    cout << "Digite " << "3" << " para: \n";
    cout << "-Ver Lista de Pedidos\n\n";
    cout << "Digite "<< "4" << " para: \n";
    cout << "-Sair/Fechar programa\n\n";
    cin >> um, dois, tres, quatro;
*/

    if (um){
        cout << "\n";
        cout << "Qual o seu pedido: ";
        cin >> pedido;
    }

    if (dois){

    }

    if (tres){

    }

    if (quatro){
        return 0;
    }



    return 0;
}
