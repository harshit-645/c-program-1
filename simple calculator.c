#include <stdio.h>
int main()
{
    float a, b;
    scanf("%f %f", &a, &b);
    char op;
    scanf(" %c", &op);
    switch (op)
    {
    case '+':
        printf("%.2f", a + b);
        break;
    case '*':
        printf("%.2f", a * b);
        break;
    case '-':
        printf("%.2f", a - b);
        break;
    case '/':
        if (b != 0)
            printf("Result = %.2f", a / b);
        else
            printf("Division by zero not allowed");
        break;
    default:
        printf("NO result");
    }

    return 0;
}