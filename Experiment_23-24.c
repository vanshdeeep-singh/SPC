#include <stdio.h> 
int main() 
{ 
    int n, num, remainder, sum = 0; 
    printf("Enter a number: "); 
    scanf("%d", &n); 
    num = n; 
    for (; n > 0; n = n / 10) 
    { 
        remainder = n % 10; 
        sum = sum + (remainder * remainder * remainder); 
    } 
    if (sum == num) 
        printf("It is an Armstrong number."); 
    else 
        printf("It is not an Armstrong number."); 
return 0;
}