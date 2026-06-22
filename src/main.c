int main(void)
{
    char expression[100];

    printf("Enter expression: ");
    scanf("%99s", expression);

    double result = calculate(expression);

    printf("Result: %.2lf\n", result);

    return 0;
}