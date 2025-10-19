#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of terms (n): ");
    scanf("%d", &n);
    int sum = 0;
    for (int i = 1; i <= n; ++i)
    {
        int termSum = 0;
        for (int j = 1; j <= i; ++j)
        {
            termSum += j;
        }
        sum += termSum;
        printf("(%d)", termSum);
        if (i < n)
        {
            printf(" + ");
        }
    }
    printf("\nSum of the series: %d\n", sum);
    return 0;
}

