#include <stdio.h>
 
// (a) function to find factorial
long factorial(int n) {
    long fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}
 
// (b) function to check prime number
int isPrime(int n) {
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
 
// (c) function to swap two numbers (using pointers)
void swap(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
 
int main() {
    int n, p, a, b;
 
    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));
 
    printf("\nEnter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number\n", p);
    else
        printf("%d is not a prime number\n", p);
 
    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
 
    return 0;
}

