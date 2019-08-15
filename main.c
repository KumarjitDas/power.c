#include <stdio.h>

long long
Power(int num, int power)
{
    long long res = 1;
    while (power != 0)
    {
        res *= num;
        --power;
    }
    return res;
}

int
main()
{
    int num, power;

    printf("Enter number and power: ");
    scanf("%d %d", &num, &power);

    printf("%d^%d: %lld\n", num, power, Power(num, power));

    return 0;
}
