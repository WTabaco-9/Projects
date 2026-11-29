#include <stdio.h>

void Summation(size_t SIZE)
{
    int sum = 0;
    for (unsigned int i = 0; i < SIZE; ++i)
    {
        if (i == 0) { continue; }
        printf("Current Sum: %i\n", i);
        sum+=i;
    }
}

void Loop()
{
    while (1)
    {
        size_t n;
        printf("Please enter a number: ");
        scanf("%i", &n);
        if (n == 0) 
        { 
            return; 
        }
        
        else 
        { 
            Summation(n);
            break; 
        }
    }
}

int main(void)
{
    printf("Summation V1.0\n");

    Loop();

    return 0;
}