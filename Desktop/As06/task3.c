#include <stdio.h>

#define N 3

void printBoard(char board[N][N]);
int checkWinner(char board[N][N]);

int main()
{
    char board[N][N] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

    int row, col;
    int moves = 0;
    char player = 'X';

    printf("Let The Game Begin!\n");

	// You fill in here

    while (moves < N * N)
    {
        printBoard(board);

        printf("'%c', choose your location (row, column): ", player);

        if (scanf("%d %d", &row, &col) != 2)
        {
            printf("Invalid input. Enter two numbers.\n");

            while (getchar() != '\n')
                ;

            continue;
        }

        if (row < 0 || row >= N || col < 0 || col >= N)
        {
            printf("Invalid location. Row and column must be from 0 to 2.\n");
            continue;
        }

        if (board[row][col] != ' ')
        {
            printf("This location is already taken. Try again.\n");
            continue;
        }

        board[row][col] = player;
        moves++;

        if (checkWinner(board))
        {
            printBoard(board);
            printf("'%c' wins!\n", player);
            return 0;
        }

        if (player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    printBoard(board);
    printf("The game is a tie.\n");

    return 0;
}

void printBoard(char board[N][N])
{
    int row, col;

    printf("\n");
    for (row = 0; row < N; row++)
    {
        for (col = 0; col < N; col++)
        {
            printf("%c", board[row][col]);

            if (col < N - 1)
                printf("|");
        }

        printf("\n");
        if (row < N - 1)
            printf("-----\n");
    }
    printf("\n");
}

int checkWinner(char board[N][N])
{
    int i;

    /* Check rows and columns */
    for (i = 0; i < N; i++)
    {
        if (board[i][0] != ' ' &&
            board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return 1;

        if (board[0][i] != ' ' &&
            board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return 1;
    }

    /* Check diagonals */
    if (board[0][0] != ' ' &&
        board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return 1;

    if (board[0][2] != ' ' &&
        board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return 1;

    return 0;
}
