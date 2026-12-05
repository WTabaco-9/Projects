#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Main game loop prototype */
void Loop();

int main(void)
{
    printf("\nNumber Guessing Game V1.0\n\n");
    Loop();
    return 0;
}

/* Function definition*/
void Loop()
{
    /* Seeding RNG */
    srand(time(0));
    
    /* Setting the number to guess between a certain range from 0 to N */
    unsigned int setRange;
    printf("Enter a range from 0 to N: ");
    scanf("%i", &setRange);
    unsigned int guessNumber = (rand() % setRange) + 1;

    // Debug
    //printf("Number: %i\n", guessNumber);

    /* Variables */
    unsigned int attempts, guess;

    /* Asks user to enter the number attempts */
    printf("Please enter the number of attempts: ");
    scanf("%i", &attempts);

    /* Checks if number of attempts is not 0 or less */
    if (attempts <= 0) { return; }

    /* Loop */
    while (attempts != 0)
    {
        /* Asks user to enter a guess */
        printf("\nGuess a number: ");
        scanf("%i", &guess);

        if (guess == guessNumber)
        {
            printf("Correct!\n");
            break;
        }

        else if (guess > guessNumber) 
        { 
            printf("Number is lower!\n"); 
            --attempts;
        }
        
        else if (guess < guessNumber) 
        { 
            printf("Number is higher!\n");
            --attempts; 
        }

        /* This checks if the guess is out of range */
        else if (guess < 0 || guess > setRange)
        {
            printf("\nGuess is out of range! Try again!\n");
        }

        else
        {
            printf("Invalid guess! Try again!\n");
        }

        printf("Attempts remaining: %i\n", attempts);
    }

    if (attempts == 0)
    {
        printf("\nNo more attempts! You lose!\nThe number was %i", guessNumber);
        return;
    }

    return;
}