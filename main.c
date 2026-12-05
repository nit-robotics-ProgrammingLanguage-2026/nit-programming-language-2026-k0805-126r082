
#include <stdio.h>

void divmod(int x, int y, int *q, int *r);

int main(void)
{
    int dividend = 0;
    int divisor = 0;
    int quotient = 0;
    int remainder = 0;

    scanf("%d %d", &dividend, &divisor);

  if (dividend <= 0 || divisor <= 0)
    {
        printf("NG");
        return 0;
    }

    divmod(dividend, divisor, &quotient, &remainder);

    printf("%d,%d", quotient, remainder);

    return 0;
}

void divmod(int x, int y, int *q, int *r)
{
    *q = x / y;
    *r = x % y;
}
