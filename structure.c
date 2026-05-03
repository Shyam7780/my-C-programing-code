#include<stdio.h>
#include<string.h>
void main(){
    struct personal{
        char name[10];
        int age;
        float mask;
        float income;
 
    };
    struct personal p1={"shyamkumar",18,401,0.00};
    printf("enter the name age mask income\n");
printf("And this is what you entered\n");
    printf("%s %d %f %f\n",p1.name,p1.age,p1.mask,p1.income);


}
