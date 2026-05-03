#include<stdio.h>
#include<stdlib.h>
void display(int arr[],int n){
  int i;
  for(i=0;i<n;i++){
    printf("%d ",arr[i]);
  }
  printf("\n");
}
void swap(int *a,int *b){
  int temp=*a;
  *a=*b;
  *b=temp;
}
void Quick_Sort(int arr[],int low,int high){
  if(low<high){
    int pi= partition(arr,low,high);
    Quick_Sort(arr,low,pi-1); 
    Quick_Sort(arr,pi+1,high);
  }
}
int partition(int arr[],int low,int high){
  int pivot=arr[high];
  int i=low-1;
  for(int j=low;j<high;j++){
    if(arr[j]<pivot){
      i++;
      swap(&arr[i],&arr[j]);
    }
  }
  swap(&arr[i+1],&arr[high]);
  return i+1;
}
void main(){
  int i,j,temp;
  int arr[]={38,27,43,3,9,82,10};
  int n=sizeof(arr)/sizeof(arr[0]);
  printf("Origial array:\n");
  display(arr,n);
  printf("Sorted array Using Quick Sort:\n");
  Quick_Sort(arr,0,n-1);
  display(arr,n);
}