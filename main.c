
#include <stdio.h>

void divmod(int x, int y, int *q, int *r);

int main(void)
{
    int dividend;
    int divisor;
    int quotient = 0;
    int remainder = 0;

    if (scanf("%d %d", &dividend, &divisor) != 2)
    {
        return 0;
    }

    if (divisor == 0)
    {
        printf("NG");
        return 0;
    }

    divmod(dividend, divisor, &quotient, &remainder);

   printf("%d,%d\n", quotient, remainder);

    return 0;
}

void divmod(int x, int y, int *q, int *r)
{
    *q = x / y;
    *r = x % y;
}
