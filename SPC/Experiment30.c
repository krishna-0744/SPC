#include <stdio.h>
#include <string.h>
 
int main() {
    char str1[50], str2[50], temp[50];
    int choice, i, len;
 
    do {
        printf("\n===== STRING MENU =====\n");
        printf("1. Length of string (strlen)\n");
        printf("2. Join two strings (strcat)\n");
        printf("3. Copy a string (strcpy)\n");
        printf("4. Compare strings (strcmp)\n");
        printf("5. Reverse a string\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
 
        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Length = %lu\n", strlen(str1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                strcat(str1, str2);
                printf("After concatenation: %s\n", str1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", str1);
                strcpy(str2, str1);
                printf("Copied string: %s\n", str2);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                if (strcmp(str1, str2) == 0)
                    printf("Both strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", str1);
                // strrev() is not available in Linux GCC, so we reverse manually
                len = strlen(str1);
                for (i = 0; i < len; i++) {
                    temp[i] = str1[len - 1 - i];
                }
                temp[len] = '\0';
                printf("Reversed string: %s\n", temp);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice, try again\n");
        }
    } while (choice != 6);
 
    return 0;
}

