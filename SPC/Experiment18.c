#include <stdio.h>
 
int main() {
    int a = 0, b = 1, next, i;
 
    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;     // add last two numbers
        a = b;
        b = next;
    }
    printf("\n");
 
    return 0;
}
