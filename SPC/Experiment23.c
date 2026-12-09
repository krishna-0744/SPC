#include <stdio.h>
 
int main() {
    int arr[20], n, i, j, found = 0;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
 
    printf("Duplicate elements are: ");
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found = 1;
                break;          // stop after first match so it is printed once
            }
        }
    }
 
    if (found == 0)
        printf("No duplicates found");
    printf("\n");
 
    return 0;
}
