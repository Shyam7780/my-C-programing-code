//find Armstrong number
#include<stdio.h>
void main()
{
    int num, originalNum, rem, result = 0,i=0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    originalNum = num;
    while (num>0){
        rem = num % 10;
        result=result+(rem*rem*rem);
        num=num/10;
    }

    // check if num is an Armstrong number
    if (result==originalNum){
        printf("%d is an Armstrong number.",originalNum);
    }
    else{
        printf("%d is not an Armstrong number.",originalNum);
} 
  }