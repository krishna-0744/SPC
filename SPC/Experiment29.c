#include <stdio.h>
 
struct Employee {
    int id;
    char name[20];
    int salary[3];      // array inside structure (salary of 3 months)
};
 
int main() {
    struct Employee emp[5];     // array of structure
    int i, j;
 
    for (i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Salary of 3 months: ");
        for (j = 0; j < 3; j++) {
            scanf("%d", &emp[i].salary[j]);
        }
    }
 
    printf("\n------ Employee Information ------\n");
    printf("ID\tName\t\tSalary (3 months)\n");
    for (i = 0; i < 5; i++) {
        printf("%d\t%-10s\t", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++) {
            printf("%d ", emp[i].salary[j]);
        }
        printf("\n");
    }
 
    return 0;
}
