#include <stdio.h>
int main()
{
    int a, b;
    scanf(" %d %d", &a, &b);

    int sum = a + b;
    int diff = a - b;
    int product = a * b;
    int quo = a / b;
    int remain = a % b;

    //餘數不為負
    if (remain < 0)
    {
        if (b > 0)
        {
            quo--;
            remain += b;
        }
        else
        {
            quo++;
            remain -= b;
        }
    }

    printf("%d+%d=%d\n", a, b, sum);
    printf("%d*%d=%d\n", a, b, product);
    printf("%d-%d=%d\n", a, b, diff);
    printf("%d/%d=%d...%d\n", a, b, quo, remain);

    return 0;
}