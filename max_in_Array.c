#include<stdio.h>
void main(){
  int a[]={23,45,6,89};
  int min,max,i;
  min=max=a[0];

  for(i=1;i<3;i++){
    if(a[i]<min){
      min=a[i];
    }
    if(a[i]>max){
      max=a[i];

    }
  }
  printf("The maximum value in the array is:%d The minimum number%d",max,min);
}