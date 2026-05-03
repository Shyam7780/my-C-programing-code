#include<stdio.h>
void main()
{
  int i,j,m,n;
  int Arr[8]={1,3,5,7,9,3};
  printf("Enter the Adress of inserting Array");
  scanf("%d",&n);
  printf("Enter the value of insert in Array");
  scanf("%d",&m);
  for(i=6;i>n;i--){
    Arr[i+1]=Arr[i];
  }
  Arr[n]=m;
  for(j=0;j<7;j++){
    printf("%d",Arr[j]);
  }
}