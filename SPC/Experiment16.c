#include <stdio.h>
 
int main() {
    int i, j, n = 6;
 
    // Pattern (a): left aligned triangle
    printf("Pattern (a)\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
 
    // Pattern (b): right aligned triangle
    printf("\nPattern (b)\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++) {
            printf("  ");          // print spaces first
        }
        for (j = 1; j <= i; j++) {
            printf("* ");          // then print stars
        }
        printf("\n");
    }
 
    return 0;
}

