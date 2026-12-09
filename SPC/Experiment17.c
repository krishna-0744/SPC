#include <stdio.h>
 
int main() {
    int i, j;
 
    // Row i contains the table of i
    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++) {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
 
    return 0;
}
