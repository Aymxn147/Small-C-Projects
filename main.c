#include <stdio.h>
#include <stdlib.h>
#include <time.h>

char **Spielbrett;

void printBrett(char **PlayerBoard){
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) {
            printf("%c",PlayerBoard[i][j]);
        }
        printf("\n");
    }
}

void SpielerZug(int Feld){

        switch(Feld) {
            case 1:
                Spielbrett[0][0] = 'X';
                break;

            case 2:
                Spielbrett[0][2] = 'X';
                break;

            case 3:
                Spielbrett[0][4] = 'X';
                break;

            case 4:
                Spielbrett[2][0] = 'X';
                break;

            case 5:
                Spielbrett[2][2] = 'X';
                break;

            case 6:
                Spielbrett[2][4] = 'X';
                break;

            case 7:
                Spielbrett[4][0] = 'X';
                break;

            case 8:
                Spielbrett[4][2] = 'X';
                break;

            case 9:
                Spielbrett[4][4] = 'X';
                break;
        }
}

void BotZug() {

    while (1) {
        srand((unsigned int) time(NULL));
        int ran = (rand() % 9) + 1;

        switch (ran) {
            case 1:
                if (Spielbrett[0][0] != ' ') continue;
                Spielbrett[0][0] = 'O';
                break;

            case 2:
                if (Spielbrett[0][2] != ' ') continue;
                Spielbrett[0][2] = 'O';
                break;

            case 3:
                if (Spielbrett[0][4] != ' ') continue;
                Spielbrett[0][4] = 'O';
                break;

            case 4:
                if (Spielbrett[2][0] != ' ') continue;
                Spielbrett[2][0] = 'O';
                break;

            case 5:
                if (Spielbrett[2][2] != ' ') continue;
                Spielbrett[2][2] = 'O';
                break;

            case 6:
                if (Spielbrett[2][4] != ' ') continue;
                Spielbrett[2][4] = 'O';
                break;

            case 7:
                if (Spielbrett[4][0] != ' ') continue;
                Spielbrett[4][0] = 'O';
                break;

            case 8:
                if (Spielbrett[4][2] != ' ') continue;
                Spielbrett[4][2] = 'O';
                break;

            case 9:
                if (Spielbrett[4][4] != ' ') continue;
                Spielbrett[4][4] = 'O';
                break;
        }
        break;
    }
}

int checkWinner(char symbol) {
    // Überprüfe horizontale Linien
    for (int i = 0; i < 5; i += 2) {
        if (Spielbrett[i][0] == symbol && Spielbrett[i][2] == symbol && Spielbrett[i][4] == symbol) {
            return 1; // Gewonnen
        }
    }

    // Überprüfe vertikale Linien
    for (int j = 0; j < 5; j += 2) {
        if (Spielbrett[0][j] == symbol && Spielbrett[2][j] == symbol && Spielbrett[4][j] == symbol) {
            return 1; // Gewonnen
        }
    }

    // Überprüfe diagonale Linien
    if ((Spielbrett[0][0] == symbol && Spielbrett[2][2] == symbol && Spielbrett[4][4] == symbol) ||
        (Spielbrett[0][4] == symbol && Spielbrett[2][2] == symbol && Spielbrett[4][0] == symbol)) {
        return 1; // Gewonnen
    }

    return 0; // Kein Gewinner
}

int main() {
    Spielbrett = malloc(5*sizeof (char *));
    for (int i = 0; i < 5; ++i) {
        *(Spielbrett+i) = malloc(5*sizeof (char));
    }

    Spielbrett[0][0] = ' ';
    Spielbrett[0][1] = '|';
    Spielbrett[0][2] = ' ';
    Spielbrett[0][3] = '|';
    Spielbrett[0][4] = ' ';


    Spielbrett[1][0] = '-';
    Spielbrett[1][1] = ' ';
    Spielbrett[1][2] = '-';
    Spielbrett[1][3] = ' ';
    Spielbrett[1][4] = '-';

    Spielbrett[2][0] = ' ';
    Spielbrett[2][1] = '|';
    Spielbrett[2][2] = ' ';
    Spielbrett[2][3] = '|';
    Spielbrett[2][4] = ' ';

    Spielbrett[3][0] = '-';
    Spielbrett[3][1] = ' ';
    Spielbrett[3][2] = '-';
    Spielbrett[3][3] = ' ';
    Spielbrett[3][4] = '-';

    Spielbrett[4][0] = ' ';
    Spielbrett[4][1] = '|';
    Spielbrett[4][2] = ' ';
    Spielbrett[4][3] = '|';
    Spielbrett[4][4] = ' ';

    int Feld;

    /*char SpielBrettt[5][5] = {{' ','|',' ','|',' '},
                             {'-',' ','-',' ','-'},
                             {' ','|',' ','|',' '},
                             {'-',' ','-',' ','-'},
                             {' ','|',' ','|',' '}

                        };*/
    while(1) {
        printBrett(Spielbrett);

        printf("Spieler1 dein Zug:");

        scanf("%d", &Feld);
        SpielerZug(Feld);

        if(checkWinner('X')){
            printBrett(Spielbrett);
            printf("Spieler1 gewinnt!");
            break;
        }

        BotZug();

        if(checkWinner('O')){
            printBrett(Spielbrett);
            printf("Spieler1 gewinnt!");
            break;
        }

    }


    free(Spielbrett);

    return 1;
}

