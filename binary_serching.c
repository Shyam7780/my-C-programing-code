#include<stdio.h>
void main(){
  int A[]={1,2,3,4,5,6,7};
  int n=sizeof(A)/sizeof(A[0]);
  int i,st=0,end=n;
  int targe=5;
  int j;
  for(i=st;i<end;i++){
    int mid=st+(end-st)/2;

    if(targe>A[mid]){
      st=mid;

    }
    else if(targe<A[mid]){
      end=mid+1;

    }
    else{
      j=mid;
    }

  }
  printf(" Searching element,index(%d,%d)",A[j],j);


}