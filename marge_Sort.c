#include<stdio.h>
#include<stdlib.h>
void display(int arr[],int n){
  int i;
  for(i=0;i<n;i++){
    printf("%d ",arr[i]);
  }
  printf("\n");
}
void marge(int arr[],int l,int mid,int r){
  int i,j,k;
  int n1=mid-l+1;
  int n2=r-mid;
  int L[n1],R[n2];
  for(i=0;i<n1;i++){
    L[i]=arr[l+i];
  }
  for(j=0;j<n2;j++){
    R[j]=arr[mid+j+1];
  }
  i=j=0;
  k=l;
  while(i<n1 && j<n2){
    if(L[i]<=R[j]){
      arr[k]=L[i];
      i++;
    }
    else{
      arr[k]=R[j];
      j++;
    }
    k++;
  }
  while(i<n1){
    arr[k]=L[i];
    i++;
    k++;
  }
  while(j<n2){
    arr[k]=R[j];
    j++;
    k++;
  }

}

void margeSort(int arr[],int l,int r){
  if(l<r)
  {
    int mid=l+(r-l)/2;
    margeSort(arr,l,mid);
    margeSort(arr,mid+1,r);
    marge(arr,l,mid,r);
  }
  }

void main(){
  int i,j,temp;
  int arr[]={38,27,43,3,9,82,10};
  int n=sizeof(arr)/sizeof(arr[0]);
  printf("Origial array:\n");
  display(arr,n);
  printf("Sorted array:\n");
  margeSort(arr,0,n-1);
  display(arr,n);
}