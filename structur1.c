#include<stdio.h>
#include<string.h>

int main () {

    typedef struct student {

        char name [15];
        int rollNo;
        float cgpa; 
    } student;

    student a[3];

    strcpy(a[0].name, "Saurabh");
    a[0].rollNo = 1;
    a[0].cgpa = 9.5;

    strcpy(a[1].name, "Shyam");
    a[1].rollNo = 2;
    a[1].cgpa = 9.2;

    strcpy(a[2].name, "Shivdev");
    a[2].rollNo = 3;
    a[2].cgpa = 9.1;


    for ( int i=0; i<3; i++) {

        printf("%s\n", a[i].name);
        printf(" roll no is :%d\n", a[i].rollNo);
        printf(" cgpa is :%f\n", a[i].cgpa);

    }





    return 0;
}