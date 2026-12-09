#include <stdio.h>
 
int main() {
    int marks[5], i, total = 0, highest, lowest;
    float average;
    int A[2][2], B[2][2], C[2][2], j;
 
    // ---------- Part 1: marks of students ----------
    printf("Enter marks of 5 students:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
 
    highest = lowest = marks[0];
    for (i = 1; i < 5; i++) {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = total / 5.0;
 
    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", average);
    printf("Highest = %d\n", highest);
    printf("Lowest  = %d\n", lowest);
 
    // ---------- Part 2: 2D array, matrix addition ----------
    printf("\nEnter elements of first 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);
 
    printf("Enter elements of second 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);
 
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            C[i][j] = A[i][j] + B[i][j];
 
    printf("Sum of the matrices:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++)
            printf("%d\t", C[i][j]);
        printf("\n");
    }
 
    return 0;
}

