#include <stdio.h>
int isPrime(int num)
{
    int i;
    if (num < 2)
        return 0;
    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
            return 0;
    }
    return 1;
}
int main()
{
    int start, end, i;
    printf("Enter start number: ");
    scanf("%d", &start);
    printf("Enter end number: ");
    scanf("%d", &end);
    printf("Prime numbers between %d and %d are:\n", start, end);
    for (i = start; i <= end; i++)
    {
        if (isPrime(i) == 1)
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}
