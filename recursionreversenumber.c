#include<stdio.h>
int rev(int r,int num){
    if(num<=0)
    return r;
int rem=num%10;
r=r*10+rem;
return rev(r,num/10);

}
void main()

{int r=0,num;
    printf("enter the number\n");
    scanf("%d",&num);
  printf("%d",rev(r,num));
}