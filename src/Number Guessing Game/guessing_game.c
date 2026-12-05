#include <stdio.h>
#include <stdlib.h>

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
    /* Variables */
    unsigned int attempts;

    /* Asks user to enter the number attempts */
    printf("Please enter the number of attempts: ");
    scanf("%i", &attempts);

    if (attempts == 0) { return; }

    /* Loop */
    while (attempts != 0)
    {
        printf("Attempts remaining: %i", attempts);
        --attempts;
    }
}