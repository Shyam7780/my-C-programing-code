#include<stdio.h>
void main()
{
  int A[30],i,n,key=0;
  printf("Enter the number size of Array ");
  scanf("%d",&n);
  for(i=0;i<n;i++){
    scanf("%d",&A[i]);
  }
  printf("The elements in the array are: \n");
key=A[n-1];
  for(i=1;i<n;i++){
A[i+1]=A[i];
}

printf("");
}