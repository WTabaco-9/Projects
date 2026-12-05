#include <stdio.h>

/* Enumeration of the types of operands */
typedef enum
{
    ADD = '+',
    SUBTRACT = '-',
    MULTIPLY = '*',
    DIVIDE = '/',
    EXIT = '~'
} Operand;

/* Main loop prototype */
void Start();

/* Arithmetic function prototypes */
float Add(float x, float y);
float Subtract(float x, float y);
float Multiply(float x, float y);
float Divide(float x, float y);

int main(void)
{
    printf("Simple Calculator V1.0\n\n");
    Start();
    return 0;
}

/* Defining prototypes */
void Start()
{
    while(1)
    {
        /* Asks user for two values */
        float input1 = 0.00f, input2 = 0.00f;
        printf("\nPlease enter 2 values: ");
        scanf("%f%f", &input1, &input2);
            
        /* Debug */
        //printf("%.2f\n%.2f\n\n", input1, input2);

        /* Asks user for an operand to perform on the two values */
        char op;
        printf("\n\nPlease enter an operand (+, -, *, /, ~ to Exit): ");
        scanf("\n%c", &op);

        /* Debug */
        //printf("%c\n", op);

        switch (op)
        {
            case EXIT:
                printf("\n\nQuitting...\n\n\n");
                return;
            case ADD:
                printf("\n\nSum: %.2f\n\n", Add(input1, input2));
                break;
            case SUBTRACT:
                printf("\n\nDifference: %.2f\n\n", Subtract(input1, input2));
                break;
            case MULTIPLY:
                printf("\n\nProduct: %.2f\n\n", Multiply(input1, input2));
                break;
            case DIVIDE:
                printf("\n\nDividend: %.2f\n\n", Divide(input1, input2));
                break;
            default:
                printf("\n\nInvalid! Try again!\n\n");
                break;
        }
    }
}

float Add(float x, float y) { return x + y; }
float Subtract(float x, float y) { return x - y; }
float Multiply(float x, float y) { return x * y; }
float Divide(float x, float y) { return x / y; }