
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <conio.h>
#include <windows.h>

using namespace std;

int main()
{
    int jogador1 = 5;
    int jogador2 = 5;

    int bolaX = 40;
    int bolaY = 10;

    int velocidadeX = 1;
    int velocidadeY = 1;

    int pontos1 = 0;
    int pontos2 = 0;

    char tecla;

    string nome;

    cout << "Diz-me o teu nome para comecares a jogar: ";
    cin >> nome;

    while (true)
    {
        system("cls");

        // Desenhar o campo
        for (int y = 0; y < 20; y++)
        {
            for (int x = 0; x < 80; x++)
            {
                if (x == 0 || x == 79)
                    cout << "|";

                else if (x == 2 &&
                         (y >= jogador1 - 1 &&
                          y <= jogador1 + 1))
                    cout << "|";

                else if (x == 77 &&
                         (y >= jogador2 - 1 &&
                          y <= jogador2 + 1))
                    cout << "|";

                else if (x == bolaX && y == bolaY)
                    cout << "O";

               else
                    cout << " ";
            }

            cout << endl;
        }


        cout << nome << ": " << pontos1;
        cout << "       Jogador 2: " << pontos2 << endl;

        cout << "Jogador 1: W (cima) S (baixo)" << endl;
        cout << "Jogador 2: I (cima) K (baixo)" << endl;

        // Ler teclas
        if (_kbhit())
        {
            tecla = _getch();

            if (tecla == 'w' && jogador1 > 2)
                jogador1--;

            if (tecla == 's' && jogador1 < 17)
                jogador1++;

            if (tecla == 'i' && jogador2 > 2)
                jogador2--;

            if (tecla == 'k' && jogador2 < 17)
                jogador2++;
        }

        // Movimento da bola
        bolaX += velocidadeX;
        bolaY += velocidadeY;

        // Colisão com paredes
        if (bolaY <= 0 || bolaY >= 19)
            velocidadeY = -velocidadeY;

        // Colisão com jogador 1
        if (bolaX == 3 &&
            bolaY >= jogador1 - 1 &&
            bolaY <= jogador1 + 1)
        {
            velocidadeX = 1;
        }

        // Colisão com jogador 2
        if (bolaX == 76 &&
            bolaY >= jogador2 - 1 &&
            bolaY <= jogador2 + 1)
        {
            velocidadeX = -1;
        }

        // Pontuação
        if (bolaX <= 0)
        {
            pontos2++;
            bolaX = 40;
            bolaY = 10;
            velocidadeX = 1;
        }

        if (bolaX >= 79)
        {
            pontos1++;
            bolaX = 40;
            bolaY = 10;
            velocidadeX = -1;
        }

        Sleep(100);
    }

    return 0;
}

