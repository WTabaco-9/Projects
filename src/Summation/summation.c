#include <stdio.h>

void Summation(unsigned int SIZE)
{
    int sum = 0;
    for (unsigned int i = 0; i < SIZE; ++i)
    {
        if (i == 0) { continue; }
        printf("Current Sum: %i\n", sum);
        sum+=i;
    }
}

void Setup()
{
    unsigned int n;
    printf("Please enter a number: ");
    scanf("%i", &n);
    if (n == 0) { return; }
    else { Summation(n); }
}

int main(void)
{
    printf("Summation V1.0\n");
    Setup();
    return 0;
}