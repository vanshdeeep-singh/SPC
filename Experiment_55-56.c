#include <stdio.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter the first complex number\n");
    printf("Real part: ");
    scanf("%f", &c1.real);
    printf("Imaginary part: ");
    scanf("%f", &c1.imag);

    printf("\nEnter the second complex number\n");
    printf("Real part: ");
    scanf("%f", &c2.real);
    printf("Imaginary part: ");
    scanf("%f", &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    if (sum.imag >= 0)
    {
        printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);
    }
    else
    {
        printf("\nSum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}
