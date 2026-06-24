#include "validator.h"

#include <ctype.h>
#include <string.h>

/**
 * Checks whether the expression contains at least one digit.
 *
 * Parameters:
 * expression - Input mathematical expression.
 *
 * Returns:
 * 1 if the expression contains a digit, 0 otherwise.
 */
static int hasDigit(const char *expression)
{
    while (*expression)
    {
        if (isdigit(*expression))
        {
            return 1;
        }

        expression++;
    }

    return 0;
}

/**
 * Checks whether parentheses in the expression are balanced.
 *
 * Parameters:
 * expression - Input mathematical expression.
 *
 * Returns:
 * 1 if parentheses are balanced, 0 otherwise.
 */
static int hasBalancedParentheses(const char *expression)
{
    int count = 0;

    while (*expression)
    {
        switch (*expression)
        {
            case '(':
                count++;
                break;

            case ')':
                count--;

                if (count < 0)
                {
                    return 0;
                }

                break;

            default:
                break;
        }

        expression++;
    }

    return count == 0;
}

/**
 * Validates a normalized mathematical expression.
 *
 * Validation rules:
 * - Expression is not NULL
 * - Expression is not empty
 * - Expression contains at least one digit
 * - Parentheses are balanced
 *
 * Parameters:
 * expression - Input mathematical expression.
 *
 * Returns:
 * 1 if expression is valid, 0 otherwise.
 */
int validateExpression(const char *expression)
{
    if (expression == NULL)
    {
        return 0;
    }

    if (strlen(expression) == 0)
    {
        return 0;
    }

    if (!hasDigit(expression))
    {
        return 0;
    }

    if (!hasBalancedParentheses(expression))
    {
        return 0;
    }

    return 1;
}