#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_NUMBER 100

int count = 0;

int secretNumberGenerator() {
    int secretNumber = rand() % MAX_NUMBER;
    return secretNumber;
}

void gameLoop(int secretNumber) {
    int userGuess;
    char playAgain;
    
    printf("A new number has been chosen.\n");
    
    do {
        printf("Enter guess: ");
        scanf("%d", &userGuess);
        
        if (userGuess > secretNumber)
            printf("Too big, try again!\n");
        else if (userGuess < secretNumber) 
            printf("Too small try again!\n");
        
        count++;
    } while (userGuess != secretNumber);
    
    printf("You won in %d guesses!\n\n", count);
    printf("Play again? (Y/N) ");
    
    if (getchar() == 'Y' || getchar() == 'y') {
        count = 0;
        gameLoop(secretNumberGenerator());
    }
}

int main(void) {
    srand(time(NULL)); // seeding the current time
    
    printf("Guess the secret number between 1 and %d\n\n", MAX_NUMBER);
    gameLoop(secretNumberGenerator());
}
