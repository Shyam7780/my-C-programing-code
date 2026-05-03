#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct Student {
    char name[50];
    char entry_no[10];
    char Adress[100];
    int semester;
    float cgpa;
    float sgpa;
};

struct Student stack[MAX];
int top = -1;

// Push student into stack
void push() {
    if(top == MAX-1) {
        printf("Stack Overflow\n");
        return;
    }

    struct Student s;

    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter Entry Number: ");
    scanf(" %[^\n]", s.entry_no);
    printf("Enter the Adress: ");
    scanf(" %[^\n]", s.Adress);

    printf("Enter Semester: ");
    scanf("%d", &s.semester);

    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);

    printf("Enter SGPA: ");
    scanf("%f", &s.sgpa);

    stack[++top] = s;

    printf("Student record added successfully\n");
}

// Search student by entry number
void search() {
    char entry[10];
    int found = 0;

    printf("Enter Entry Number to search: ");
    scanf(" %[^\n]", entry);

    for(int i=0; i<=top; i++) {
        if(strcmp(stack[i].entry_no, entry) == 0) {
            printf("\nRecord Found\n");
            printf("Name: %s\n",stack[i].name);
            printf("Entry Number: %s\n",stack[i].entry_no);
            printf("Semester: %d\n",stack[i].semester);
            printf("CGPA: %.2f\n",stack[i].cgpa);
            printf("SGPA: %.2f\n",stack[i].sgpa);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("Record not found\n");
}

// Display all records
void display() {
    if(top == -1) {
        printf("No records found.\n");
        return;
    }

    printf("\nAll Students:\n");
    for(int i=0; i<=top; i++) {
        printf("\nName: %s",stack[i].name);
        printf("\nEntry No: %s",stack[i].entry_no);
        printf("\nAdress: %s",stack[i].Adress);
        printf("\nSemester: %d",stack[i].semester);
        printf("\nCGPA: %.2f",stack[i].cgpa);
        printf("\nSGPA: %.2f\n",stack[i].sgpa);
    }
}

// Edit student record
void editStudent() {
    char entry[10];
    int found = 0;

    printf("Enter Entry Number to edit: ");
    scanf(" %[^\n]", entry);

    for(int i=0; i<=top; i++) {
        if(strcmp(stack[i].entry_no, entry) == 0) {
            printf("Student Found\n");

            printf("Enter new Name: ");
            scanf(" %[^\n]", stack[i].name);

            printf("Enter new Semester: ");
            scanf("%d", &stack[i].semester);

            printf("Enter new CGPA: ");
            scanf("%f", &stack[i].cgpa);

            printf("Enter new SGPA: ");
            scanf("%f", &stack[i].sgpa);

            printf("Record updated successfully.\n");
            found = 1;
            break;
        }
    }

    if(!found)
        printf("Student with Entry Number %s not found\n", entry);
}

// Delete all records
void deleteAll() {
    top = -1;
    printf("All records deleted.\n");
}

int main() {
    int choice;
    while(1) {
        printf("\n--- College Management System (Stack) ---\n");
        printf("1. Add Student (Push)\n");
        printf("2. Search by Entry Number\n");
        printf("3. Display All Records\n");
        printf("4. Edit Student Record\n");
        printf("5. Exit\n");
        printf("6. Delete All Records\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice) {
            case 1: push(); break;
            case 2: search(); break;
            case 3: display(); break;
            case 4: editStudent(); break;
            case 5: exit(0);
            case 6: deleteAll(); break;
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}
