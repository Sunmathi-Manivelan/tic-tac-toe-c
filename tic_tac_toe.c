#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

char arr[3][3];     // our 3x3 board
int pos;            // position typed by the player (1-9)
char ch = 'O';      // O goes first
int row, col;       // where the move lands on the board
int f = 0;          // flag to swap turns


// fill the board with blanks before we start
void setup()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            arr[i][j] = ' ';
        }
    }
}


// turn 1-9 into row and column
void setpos()
{
    switch (pos)
    {
        case 1: row = 0, col = 0; break;
        case 2: row = 0, col = 1; break;
        case 3: row = 0, col = 2; break;

        case 4: row = 1, col = 0; break;
        case 5: row = 1, col = 1; break;
        case 6: row = 1, col = 2; break;

        case 7: row = 2, col = 0; break;
        case 8: row = 2, col = 1; break;
        case 9: row = 2, col = 2; break;
    }
}


// draw the board
void display()
{
    printf(" %c | %c | %c \n", arr[0][0], arr[0][1], arr[0][2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n", arr[1][0], arr[1][1], arr[1][2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n", arr[2][0], arr[2][1], arr[2][2]);
}


// did the current player get 3 in a line?
int checkwin()
{
    // rows
    if (arr[0][0] == ch && arr[0][1] == ch && arr[0][2] == ch) return 1;
    if (arr[1][0] == ch && arr[1][1] == ch && arr[1][2] == ch) return 1;
    if (arr[2][0] == ch && arr[2][1] == ch && arr[2][2] == ch) return 1;

    // columns
    if (arr[0][0] == ch && arr[1][0] == ch && arr[2][0] == ch) return 1;
    if (arr[0][1] == ch && arr[1][1] == ch && arr[2][1] == ch) return 1;
    if (arr[0][2] == ch && arr[1][2] == ch && arr[2][2] == ch) return 1;

    // diagonals
    if (arr[0][0] == ch && arr[1][1] == ch && arr[2][2] == ch) return 1;
    if (arr[2][0] == ch && arr[1][1] == ch && arr[0][2] == ch) return 1;

    return 0;
}


int main()
{
    setup();
    int i = 0;      // moves played so far

    while (i != 9)
    {
    checkpos:
        system("clear");
        display();

        printf("Current player = %c\n", ch);
        printf("Enter position\n");
        scanf("%d", &pos);

        // only 1 to 9 allowed
        if (pos < 1 || pos > 9)
        {
            printf("Wrong position\n");
            sleep(1);
            goto checkpos;
        }

        setpos();

        // place the mark only if the box is empty
        if (arr[row][col] == ' ')
        {
            arr[row][col] = ch;
            i++;

            if (checkwin() == 1)
            {
                system("clear");
                display();

                printf("Player %c wins the game\n", ch);
                sleep(2);
                printf("Thanks for playing\n");
                return 0;
            }

            // next player's turn
            if (f == 0)
            {
                ch = 'X';
                f = 1;
            }
            else
            {
                ch = 'O';
                f = 0;
            }
        }
        else
        {
            printf("Element already occupied\n");
            sleep(1);
            goto checkpos;
        }
    }

    // board is full and nobody won
    system("clear");
    display();

    printf("Game draw\n");
    printf("Thanks for playing\n");
    sleep(2);

    return 0;
}
