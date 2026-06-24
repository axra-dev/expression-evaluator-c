#ifndef NORMALIZER_H
#define NORMALIZER_H

/**
 * Normalizes a mathematical expression.
 *
 * Rules:
 * - Consecutive identical operators are reduced to one.
 * - Consecutive different operators are replaced by the last operator entered.
 * - Unary minus after an operator is preserved.
 * - Expressions cannot start with +, *, / or %.
 * - Only one decimal point is allowed per number.
 *
 * Parameters:
 * expression - Input expression to normalize.
 */
void normalizeExpression(char *expression);


/**
 * Removes trailing operators from an expression.
 *
 * Examples:
 * 4+2-   -> 4+2
 * 1*9/   -> 1*9
 *
 * Parameters:
 * expression - Expression to trim.
 */
void trimTrailingOperators(char *expression);

#endif