#include "normalizer.h"

#include <ctype.h>
#include <string.h>

/**
 * Checks whether a character is an operator.
 *
 * Returns:
 * 1 if the character is an operator, 0 otherwise.
 */
static int isOperator(char ch)
{
    switch (ch)
    {
        case '+':
        case '-':
        case '*':
        case '/':
        case '%':
            return 1;

        default:
            return 0;
    }
}

/**
 * Checks whether a character can end a value.
 */
static int isValueEnd(char ch)
{
    return isdigit((unsigned char)ch) || ch == ')' || ch == '.';
}

/**
 * Normalizes a mathematical expression.
 */
void normalizeExpression(char *expression)
{
    int readIndex = 0;
    int writeIndex = 0;
    int hasDecimalPoint = 0;

    if (expression == NULL)
    {
        return;
    }

    while (expression[readIndex] != '\0')
    {
        char current = expression[readIndex++];

        if (isspace((unsigned char)current))
        {
            continue;
        }

        if (isdigit((unsigned char)current))
        {
            expression[writeIndex++] = current;
            continue;
        }

        if (current == '.')
        {
            if (!hasDecimalPoint)
            {
                expression[writeIndex++] = current;
                hasDecimalPoint = 1;
            }

            continue;
        }

        hasDecimalPoint = 0;

        if (current == '(' || current == ')')
        {
            expression[writeIndex++] = current;
            continue;
        }

        if (!isOperator(current))
        {
            continue;
        }

        if (writeIndex == 0)
        {
            if (current == '-')
            {
                expression[writeIndex++] = current;
            }

            continue;
        }

        if (isOperator(expression[writeIndex - 1]))
        {
            if (current == '-' && writeIndex >= 2 && isValueEnd(expression[writeIndex - 2]))
            {
                expression[writeIndex++] = current;
            }
            else
            {
                expression[writeIndex - 1] = current;
            }

            continue;
        }

        expression[writeIndex++] = current;
    }

    expression[writeIndex] = '\0';
}

/**
 * Removes trailing operators from an expression.
 */
void trimTrailingOperators(char *expression)
{
    int length;

    if (expression == NULL)
    {
        return;
    }

    length = strlen(expression);

    while (length > 0 && isOperator(expression[length - 1]))
    {
        expression[length - 1] = '\0';
        length--;
    }
}
