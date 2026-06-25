#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "game.h"
#include <time.h>



void numberGuessingGame(void){
    srand(time(NULL)); 
    int ranNum = rand() %100;
    int userNum = 0;
    int turns = 5;
    printf("Welcome to the guessing game!\n You have 5 guesses.\n Try to guess the exact random number. \n First Guess: ");
    scanf("%d", &userNum);
    while(turns > 0){
        if(userNum == ranNum){
            printf("Correct! \n");
            break;
        }
        if (userNum > ranNum){
            printf("Lower \n");
            turns--;
        }else{
            printf("Higher \n");
            turns--;
        }
        printf("You have %d guesses\n Guess: ", turns);
        scanf("%d", &userNum);
    }
    if (turns == 0){
        printf("Sorry boss, you lose.");
    }

}

