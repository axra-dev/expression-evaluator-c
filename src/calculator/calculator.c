#include "calculator.h"

#include <string.h>

#include "../utils/normalizer.h"
#include "../utils/validator.h"
#include "../parser/infix_to_postfix.h"
#include "../evaluator/evaluator.h"

/**
 * Evaluates a mathematical expression.
 *
 * Flow:
 * 1. Validate expression
 * 2. Convert infix expression to postfix
 * 3. Evaluate postfix expression
 * 4. Return final result
 *
 * Example:
 * Input : 2 + 3 * 4
 * Output: 14
 *
 * @param expression Input mathematical expression.
 * @param result Pointer where calculated result will be stored.
 *
 * @return 0 on success, non-zero on failure.
 */
int calculate(const char *expression, double *result)
{
    char normalized[4096];
    char postfix[4096];
    int status;

    if (expression == NULL || result == NULL)
    {
        return 1;
    }

    if (strlen(expression) >= sizeof(normalized))
    {
        return 1;
    }

    strcpy(normalized, expression);
    normalizeExpression(normalized);
    trimTrailingOperators(normalized);

    status = validateExpression(normalized);

    if (status != 0)
    {
        return status;
    }

    status = convert_infix_to_postfix(
        normalized,
        postfix,
        sizeof(postfix)
    );

    if (status != 0)
    {
        return status;
    }

    status = evaluate_postfix(
        postfix,
        result
    );

    return status;
}
