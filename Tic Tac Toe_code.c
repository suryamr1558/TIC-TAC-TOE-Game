#include <stdio.h>
char board[9] = {'1','2','3','4','5','6','7','8','9'};
void displayBoard(void)
{
    printf("\n");
    printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[6], board[7], board[8]);
}
int checkWinner(void)
{
    int win[8][3] = {
            {0,1,2}, {3,4,5}, {6,7,8},
        {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    };
    int i;
    for (i = 0; i < 8; i++)
    {
        if (board[win[i][0]] == board[win[i][1]] &&
            board[win[i][1]] == board[win[i][2]])
        return 1;
    }
    return 0;
}
int main(void)
{
    int choice, moves = 0;
    char player = 'X';
    printf("TIC TAC TOE GAME\n");
    printf("Player 1: X    Player 2: O\n");
    while (moves < 9)
    {
        displayBoard();
        printf("\nPlayer %c, enter a cell (1-9): ", player);
        if (scanf("%d", &choice) != 1)
            return 0;
        if (choice < 1 || choice > 9 ||
            board[choice - 1] == 'X' ||
            board[choice - 1] == 'O')
        {
            printf("Invalid move! Try again.\n");
            continue;
        }
        board[choice - 1] = player;
        moves++;
        if (checkWinner())
            {
            displayBoard();
            printf("\nPlayer %c wins!\n", player);
            return 0;
        }
        if (player == 'X')
            player = 'O';
        else
            player = 'X';
    }
    displayBoard();
    printf("\nThe game is a draw!\n");
    return 0;
}
