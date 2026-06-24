#ifndef CALCULATOR_H
#define CALCULATOR_H

/**
 * Evaluates a mathematical expression and returns the result.
 *
 * Supported operators:
 * +, -, *, /, %
 *
 * BODMAS precedence is applied during evaluation.
 *
 * @param expression Input mathematical expression.
 * @param result Pointer to store calculated result.
 * @return 0 on success, non-zero on error.
 */
int calculate(const char *expression, double *result);

#endif