#include <stdio.h>

#define MAX_LIMIT 100

int globalVar = 500;

int main() {
    int age = 25;
    float pi_approx = 3.14;
    char grade = 'A';
    
    const float DAYS_IN_YEAR = 365.25;

    int student_score = 92;
    int studentScore = 95;

    printf("--- Variable & Constant Values ---\n");
    printf("Integer: %d\n", age);
    printf("Float: %.2f\n", pi_approx);
    printf("Character : %c\n", grade);
    printf("Constant : %.2f\n", DAYS_IN_YEAR);
    printf("Constant : %d\n", MAX_LIMIT);
    
    printf("\n--- Naming Conventions ---\n");
    printf("student_score: %d\n", student_score);
    printf("studentScore: %d\n", studentScore);

    printf("\n--- Scope Demonstration ---\n");
    printf("Inside main() - globalVar: %d\n", globalVar);
    
    
    return 0;
}