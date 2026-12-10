#include <stdio.h>

long long factorial(int n);
int isPrime(int n);
void swap(int *a, int *b);

int main()
{
    int n, num, a, b;

    printf("Enter a number to find its factorial: ");
    scanf("%d", &n);
    if (n < 0)
        printf("Factorial is not defined for negative numbers\n");
    else
        printf("Factorial of %d = %lld\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &num);
    if (isPrime(num) == 1)
        printf("%d is a prime number\n", num);
    else
        printf("%d is not a prime number\n", num);

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}

long long factorial(int n)
{
    int i;
    long long fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int isPrime(int n)
{
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}