#include <stdio.h>
 
// function returns 1 if num is prime, otherwise 0
int isPrime(int num) {
    int i;
    if (num < 2)
        return 0;
    for (i = 2; i <= num / 2; i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}
 
int main() {
    int start, end, i;
 
    printf("Enter starting number: ");
    scanf("%d", &start);
    printf("Enter ending number: ");
    scanf("%d", &end);
 
    printf("Prime numbers between %d and %d are: ", start, end);
    for (i = start; i <= end; i++) {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");
 
    return 0;
}
