#include <stdio.h>
int main ()
{
    char name[20];
    int age;
    float marks1, marks2, marks3;
    scanf("%s %d %f %f %f", &name, &age, &marks1, &marks2, &marks3);
    printf("Name = %s\n", name);
    printf("Age = %d\n", age);
    printf("Marks1 = %.f\n", marks1);
    printf("Marks2 = %.f\n", marks2);
    printf("Marks3 = %.f\n", marks3);
    return 0;
}