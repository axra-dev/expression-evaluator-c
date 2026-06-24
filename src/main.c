#include <stdio.h>
#include "calculator/calculator.h"

int main(void)
{
    char expression[100];
    double result;
    int again;

    while (1)
    {
        printf("Enter expression (or 'q' to quit): ");
        scanf("%99s", expression);

        if (expression[0] == 'q' && expression[1] == '\0')
        {
            break;
        }

        if (calculate(expression, &result) != 0)
        {
            printf("Invalid expression\n");
            continue;
        }

        printf("Result: %.2lf\n\n", result);
    }

    return 0;
}