#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "game.h"
#include <time.h>

#define ARR "exit"
#define MAX_LIMIT 1024


int main(int argc, char* argv[]){
    char *str = malloc(MAX_LIMIT);
    
    printf("myShell> ");
    fgets(str, MAX_LIMIT, stdin);
    while (1){
        printf("myShell> print_command: %s\n", str);
        str[strcspn(str, "\n")] = '\0';
    
        int strSize = strlen(str);

        str = realloc(str, strSize + 1);
        int res = strcmp(str, ARR);

        int game = strcmp(str, "game");
        if (res == 0){
            printf("Exit Successful!");
            
            break;
        }
        if (game == 0){
            numberGuessingGame();
        }
        printf("myShell> ");


        fgets(str, MAX_LIMIT, stdin);
        
    }

    

    return 0;
}