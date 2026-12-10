#include <stdio.h>
int main() {
    int n, i = 1, sum = 0;

    printf("Enter a positive integer (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a valid positive integer greater than 0.\n");
        return 1;
    }

    while (i <= n) {
        sum += i; 
        i++;      
    }

    printf("The sum of the first %d natural numbers is: %d\n", n, sum);

    return 0;
}