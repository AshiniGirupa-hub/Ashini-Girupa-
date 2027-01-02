#include <stdio.h>

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void display() {
    printf("\n");
    for(int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
        if(i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

int checkWin() {
    for(int i = 0; i < 3; i++) {
        if(board[i][0] == board[i][1] && board[i][1] == board[i][2]) return 1;
        if(board[0][i] == board[1][i] && board[1][i] == board[2][i]) return 1;
    }
    if(board[0][0] == board[1][1] && board[1][1] == board[2][2]) return 1;
    if(board[0][2] == board[1][1] && board[1][1] == board[2][0]) return 1;
    return 0;
}

int main() {
    int player = 1, choice, row, col;
    char mark;

    for(int turn = 0; turn < 9; turn++) {
        display();
        mark = (player == 1) ? 'X' : 'O';
        printf("Player %d (%c), number choose pannu (1-9): ", player, mark);
        scanf("%d", &choice);

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        if(choice < 1 || choice > 9 || board[row][col] == 'X' || board[row][col] == 'O') {
            printf("Wrong choice! Thirumba try pannu.\n");
            turn--;
            continue;
        }

        board[row][col] = mark;

        if(checkWin()) {
            display();
            printf("Player %d Win!", player);
            return 0;
        }

        player = (player == 1) ? 2 : 1;
    }

    display();
    printf("Match Draw!\n");
    return 0;
}
