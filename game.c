#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {
    char playAgain;

    do {
        int num, random;
        char solution[20];
        char solid[20];

        srand(time(NULL)); 
        num = rand();
        random = num % 3 + 1;

        if (random == 1) {
            strcpy(solution, "scissors");
        } else if (random == 2) {
            strcpy(solution, "rock");
        } else {
            strcpy(solution, "paper");
        }

        printf("*** Welcome to the game ***\n");
        printf("Enter (scissors, rock or paper): ");
        fgets(solid, sizeof(solid), stdin);

        // remove newline from fgets
        solid[strcspn(solid, "\n")] = '\0';

        if (strcmp(solid, solution) == 0) {
            printf("I chose %s\n", solution);
            printf("It is a tie!\n");
        } else if (strcmp(solid, "scissors") == 0) {
            if (strcmp(solution, "rock") == 0) {
                printf("I chose %s\n", solution);
                printf("You lost!\n");
            } else {
                printf("I chose %s\n", solution);
                printf("You win!\n");
            }
        } else if (strcmp(solid, "rock") == 0) {
            if (strcmp(solution, "paper") == 0) {
                printf("I chose %s\n", solution);
                printf("You lost!\n");
            } else {
                printf("I chose %s\n", solution);
                printf("You win!\n");
            }
        } else if (strcmp(solid, "paper") == 0) {
            if (strcmp(solution, "scissors") == 0) {
                printf("I chose %s\n", solution);
                printf("You lost!\n");
            } else {
                printf("I chose %s\n", solution);
                printf("You win!\n");
            }
        } else {
            printf("Invalid input!\n");
        }

        printf("Do you want to play again? (Y/N): ");
        scanf(" %c", &playAgain);
        getchar(); // clear leftover newline

    } while (playAgain == 'Y' || playAgain == 'y');

    printf("It was fun playing with you, goodbye\n");

    return 0;
}
