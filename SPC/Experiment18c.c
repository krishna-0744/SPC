#include <stdio.h>
 
int main() {
    int i;
 
    // continue: skip number 3
    printf("Using continue (skip 3): ");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }
 
    // break: stop the loop when i becomes 4
    printf("\nUsing break (stop at 4): ");
    for (i = 1; i <= 10; i++) {
        if (i == 4)
            break;
        printf("%d ", i);
    }
 
    // goto: jump to a label
    printf("\nUsing goto: ");
    i = 1;
    start:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto start;
 
    printf("\n");
    return 0;
}

