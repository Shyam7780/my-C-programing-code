#include<stdio.h>
void main()
{
  int arr[10][10][10],i,j,k,n1,n2,n3;
  printf("Enter the size of 3D array (n1 n2 n3): ");
  scanf("%d%d%d",&n1,&n2,&n3);
  for(i=0;i<n1;i++){
    for(j=0;j<n2;j++){
      for(k=0;k<n3;k++){
        scanf("%d",&arr[i][j][k]);
      }
    }   
  }
  for(i=0;i<n1;i++){
    for(j=0;j<n2;j++){
      for(k=0;k<n3;k++){
        printf("%d ",arr[i][j][k]);
      printf("\n");
      }
    }
  }
}