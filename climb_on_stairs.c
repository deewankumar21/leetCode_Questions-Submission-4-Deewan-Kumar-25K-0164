#include <stdio.h>

int climbStairs(int n)
{
    if (n <= 2)
        return n;
    return climbStairs(n - 1) + climbStairs(n - 2);
}

int main()
{
    int n;

    printf("Enter number of steps (1-45): ");
    scanf("%d", &n);

    if (n < 1 || n > 45)
    {
        printf("Error: n must be between 1 and 45\n");
        return 1;
    }

    int ways = climbStairs(n);
    printf("Distinct ways to climb %d steps: %d\n", n, ways);

    return 0;
}