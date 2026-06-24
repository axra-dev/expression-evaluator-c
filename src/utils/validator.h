#ifndef VALIDATOR_H
#define VALIDATOR_H

/**
 * Validates a normalized mathematical expression.
 *
 * Checks:
 * - Expression is not empty
 * - Parentheses are balanced
 * - Expression contains at least one digit
 *
 * Returns:
 * 1 if expression is valid, 0 otherwise.
 */
int validateExpression(const char *expression);

#endif