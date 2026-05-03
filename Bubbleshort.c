#include<stdio.h>
void main()
{
    int i,j,a[5]={4,1,5,2,6};
int temp=0;
    for(i=0;i<5;i++){
        for(j=0;j<4-i;j++){
            if(a[j]>a[j+1]){
            temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
                    

            }

        }
 printf("%d ",a[i]);
}
}
    
