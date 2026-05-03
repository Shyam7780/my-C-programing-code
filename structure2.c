#include <stdio.h>

struct Employee {
    char f_name[20];
    char L_name[20];
    int salary;
    int age;
    char address[50];
};

int main() {
    int n, i;
    printf("Enter the number of Employees: ");
    scanf("%d", &n);

    struct Employee emp[n];  // array of employees

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Employee %d\n", i + 1);

        printf("First name: ");
        scanf("%s", emp[i].f_name);

        printf("Last name: ");
        scanf("%s", emp[i].L_name);

        printf("Address: ");
        scanf("%s", emp[i].address);

        printf("Salary: ");
        scanf("%d", &emp[i].salary);

        printf("Age: ");
        scanf("%d", &emp[i].age);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < n; i++) {
        printf("Employee %d:\n", i + 1);
        printf("Name: %s %s\n", emp[i].f_name, emp[i].L_name);
        printf("Address: %s\n", emp[i].address);
        printf("Age: %d\n", emp[i].age);
        printf("Salary: %d\n\n", emp[i].salary);
    }

    return 0;
}