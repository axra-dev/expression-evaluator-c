#include "infix_to_postfix.h"

#include <string.h>

int convert_infix_to_postfix(
    const char *infix,
    char *postfix,
    int postfix_size
)
{
    if (infix == NULL || postfix == NULL)
        return 1;

    strncpy(postfix, infix, postfix_size - 1);
    postfix[postfix_size - 1] = '\0';

    return 0;
}