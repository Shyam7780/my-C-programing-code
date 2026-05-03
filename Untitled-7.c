#include<stdio.h>
void main()
{
    int i,j,n,key=0,a[20];
    printf("enter the number\n");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++){
        key=a[i];
        j=i-1;
        while(n>=0 &&a[j]>key){
a[j+1]=a[j];
j--;
        }
a[j+1]=key;
            }
    printf("Array after insersing sorting\n");
    for(i=0;i<n;i++){
        printf("%d\t",a[i]);
    }
}