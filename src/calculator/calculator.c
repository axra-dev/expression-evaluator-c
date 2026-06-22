#include "calculator.h"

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
    char postfix[4096];

    int status = validate_expression(expression);

    if (status != 0)
    {
        return status;
    }

    status = convert_infix_to_postfix(
        expression,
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