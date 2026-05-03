#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX 100

struct Student {
    char name[50];
    char entry_no[10];
    int semester;
    float cgpa;
    float sgpa;
};

struct Student stack[MAX];
int top = -1;

// Push student into stack
void setPassword(){
  FILE *fp = fopen("password.dat","wb");
  char pass[20];
  printf("Set the password for the system: ");
  scanf("%s", pass);
  fwrite(pass, sizeof(char), strlen(pass)+1, fp);
  fclose(fp);
  printf("Password set successfully\n");
  
}
int verifyPassword() {
    char storedPass[20], inputPass[20];
    FILE *fp = fopen("password.dat", "rb");
    if(fp == NULL) {
        printf("No password set. Please set a password first.\n");
        exit(0);
    }
    fread(storedPass, sizeof(char), 20, fp);
    fclose(fp);

    printf("Enter password to access the system: ");
    scanf("%s", inputPass);

    if(strcmp(storedPass, inputPass) != 0) {
        printf("Incorrect password. Access denied.\n");
        return 0;
    }
    return 1;
}
void editStudent(){

    int entry;
    struct Student s;

    printf("Enter Entry Number to edit: ");
    scanf("%d", &entry);

    FILE *fp = fopen("students.dat","rb+");

    if(fp == NULL){
        printf("File not found\n");
        return;
    }

    while(fread(&s,sizeof(s),1,fp)) {

        if(s.entry_no == entry) {

            printf("Student Found\n");

            // password verification
            if(!verifyPassword()){
                fclose(fp);
                return;
            }
          }
        }
    fclose(fp);
    printf("Student with Entry Number %d not found\n", entry);
}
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

    printf("Enter Semester: ");
    scanf("%d", &s.semester);

    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);

    printf("Enter SGPA: ");
    scanf("%f", &s.sgpa);

    top++;
    stack[top] = s;

    FILE *fp = fopen("students.dat","ab");
    if(fp == NULL) {
        printf("Error opening file.\n");
        return;
    }
    fwrite(&s,sizeof(s),1,fp);
    fclose(fp);

    printf("Student record added successfully\n");
}

// Search student by entry number
void search() {
    char entry[10];
    int found = 0;

    printf("Enter Entry Number to search: ");
    scanf(" %[^\n]", entry);

    FILE *fp = fopen("students.dat","rb");
    if(fp == NULL) {
        printf("No records found.\n");
        return;
    }

    struct Student s;
    while(fread(&s,sizeof(s),1,fp)) {
        if(strcmp(s.entry_no, entry) == 0) {
            printf("\nRecord Found\n");
            printf("Name: %s\n",s.name);
            printf("Entry Number: %s\n",s.entry_no);
            printf("Semester: %d\n",s.semester);
            printf("CGPA: %.2f\n",s.cgpa);
            printf("SGPA: %.2f\n",s.sgpa);
            found = 1;
        }
    }

    fclose(fp);

    if(!found)
        printf("Record not found\n");
}

// Display all records
void display() {
    FILE *fp = fopen("students.dat","rb");
    if(fp == NULL) {
        printf("No records found.\n");
        return;
    }

    struct Student s;
    printf("\nAll Students:\n");

    while(fread(&s,sizeof(s),1,fp)) {
        printf("\nName: %s",s.name);
        printf("\nEntry No: %s",s.entry_no);
        printf("\nSemester: %d",s.semester);
        printf("\nCGPA: %.2f",s.cgpa);
        printf("\nSGPA: %.2f\n",s.sgpa);
    }

    fclose(fp);
}

int main() {
    int choice;
    setPassword();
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
            case 6: 
            verifyPassword();
            remove("students.dat"); printf("All records deleted.\n"); break;
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}