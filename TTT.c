#include <stdio.h>
#include <windows.h>

char broad [3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};
 
void drawbroad();
int check();

int main() {
    int row,column,move,gameStatus;
    int player = 1;
    drawbroad();
    while(1){
        player = (player % 2)? 1:2;
        printf("Player %d, enter your move: ", player);
        scanf("%d", &move);

        row = (move - 1) / 3;
        column = (move - 1) % 3;

        if(broad[row][column] != 'X' && broad[row][column] != 'O'){
            if(player == 1){
                broad[row][column] = 'X';
            }
            else{
                broad[row][column] = 'O';
            }
        }
        else{
            printf("This cell is already occupied!\n");
            player--;
        }

        drawbroad();
        gameStatus = check();

            if(gameStatus == 1){
                printf("Player %d wins!\n", player);
                break;
            }
            if(gameStatus == 2){
                printf("It's a draw!\n");
                break;
            }
            player++;
    }
    return 0;
}

void drawbroad(){
    for ( int i = 0; i < 3; i++){
        printf("%c  |  %c  |  %c\n", broad[i][0], broad[i][1], broad[i][2]);
        if (i != 2){
            printf("---|-----|---\n");
        }
    }
}

int check(){
    //rowcheck 
    for (int i = 0; i < 3; i++){
        if (broad[i][0] == broad[i][1] && broad[i][1] == broad[i][2]){
            return 1;
        }
    }

    for (int i = 0; i < 3; i++){
        if (broad[0][i] == broad[1][i] && broad[1][i] == broad[2][i]){
            return 1;
        }
    }


    if (broad[0][0] == broad[1][1] && broad[1][1] == broad[2][2]){
            return 1;
        }

    if (broad[2][0] == broad[1][1] && broad[1][1] == broad[0][2]){
            return 1;
        }

    int count = 0;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(broad[i][j] != 'X' && broad[i][j] != 'O'){
                count++;
            }
        }
    }
    if (count == 0){
        return 2;
    }
    return 0;
}