#include <stdio.h>

struct Tribonacci
{
    int n;
    int result;
};

int tribonacci(int n)
{
    if (n == 0)
        return 0;
    if (n == 1 || n == 2)
        return 1;

    return tribonacci(n - 1) + tribonacci(n - 2) + tribonacci(n - 3);
}

int main()
{
    struct Tribonacci t;

    printf("For Nth Triponacci Enter n (0 to 37): ");
    scanf("%d", &t.n);

    // Input validation - only allow 0 to 37
    if (t.n < 0 || t.n > 37)
    {
        printf("Error: For Nth Triponacci n must be between 0 and 37\n");
        return 1;
    }

    t.result = tribonacci(t.n);
    printf("Tribonacci number T(%d) = %d\n", t.n, t.result);

    return 0;
}