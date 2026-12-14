
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <conio.h>
#include <windows.h>

using namespace std;

void posicionarCursor(int x, int y)
{
    COORD pos;
    pos.X = x;
    pos.Y = y;

    SetConsoleCursorPosition(
        GetStdHandle(STD_OUTPUT_HANDLE), pos
    );
}

int main()
{
    srand(time(NULL));

    int jogador1 = 10;
    int jogador2 = 10;

    int bolaX = 40;
    int bolaY = 10;

    int velocidadeX = 2;
    int velocidadeY = 1;

    int pontos1 = 0;
    int pontos2 = 0;

    char tecla;
    string nome;

    cout << "Diz-me o teu nome: ";
    cin >> nome;

    HANDLE consola = GetStdHandle(STD_OUTPUT_HANDLE);

    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(consola, &cursorInfo);

    cursorInfo.bVisible = FALSE;
    SetConsoleCursorInfo(consola, &cursorInfo);

    // Preparar campo
    for (int y = 0; y < 24; y++)
    {
        cout << string(80, ' ') << endl;
    }

    while (true)
    {
        // Posicionar cursor
        posicionarCursor(0, 0);

        // Desenhar campo
        for (int y = 0; y < 20; y++)
        {
            for (int x = 0; x < 80; x++)
            {
                if (y == 0 || y == 19)
                    cout << "-";

                else if (x == 0 || x == 79)
                    cout << "|";

                else if (x == 2 &&
                         y >= jogador1 - 1 &&
                         y <= jogador1 + 1)
                    cout << "|";

                else if (x == 77 &&
                         y >= jogador2 - 1 &&
                         y <= jogador2 + 1)
                    cout << "|";

                else if (x == bolaX && y == bolaY)
                    cout << "O";

                else
                    cout << " ";
            }

            cout << endl;
        }

        cout << nome << ": " << pontos1;
        cout << "       IA: " << pontos2 << endl;

        cout << "Controlos: W (cima) | S (baixo)" << endl;
        cout << "Joga contra a Inteligencia Artificial!" << endl;

        // Controlos do jogador
        if (_kbhit())
        {
            tecla = _getch();

            if (tecla == 'w' || tecla == 'W')
            {
                jogador1 -= 2;

                if (jogador1 < 2)
                    jogador1 = 2;
            }

            if (tecla == 's' || tecla == 'S')
            {
                jogador1 += 2;

                if (jogador1 > 17)
                    jogador1 = 17;
            }
        }

        // Movimento da bola
        bolaX += velocidadeX;
        bolaY += velocidadeY;

        // Colisao com paredes
        if (bolaY <= 1 || bolaY >= 18)
        {
            velocidadeY = -velocidadeY;
        }

        // Colisao com jogador
        if (bolaX <= 3 &&
            bolaX >= 2 &&
            bolaY >= jogador1 - 1 &&
            bolaY <= jogador1 + 1)
        {
            velocidadeX = 2;
        }

        // Colisao com IA
        if (bolaX >= 76 &&
            bolaX <= 77 &&
            bolaY >= jogador2 - 1 &&
            bolaY <= jogador2 + 1)
        {
            velocidadeX = -2;
        }

        // Inteligencia Artificial
        if (bolaY > jogador2 && jogador2 < 17)
            jogador2 += 2;

        else if (bolaY < jogador2 && jogador2 > 2)
            jogador2 -= 2;

        if (jogador2 < 2)
            jogador2 = 2;

        if (jogador2 > 17)
            jogador2 = 17;

        // Pontuacao
        if (bolaX <= 0)
        {
            pontos2++;

            bolaX = 40;
            bolaY = 10;

            velocidadeX = 2;
            velocidadeY = (rand() % 2 == 0) ? 1 : -1;
        }

        if (bolaX >= 79)
        {
            pontos1++;

            bolaX = 40;
            bolaY = 10;

            velocidadeX = -2;
            velocidadeY = (rand() % 2 == 0) ? 1 : -1;
        }

        Sleep(40);
    }

    return 0;
}
