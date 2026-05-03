#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *add;
    
};
struct node *start=NULL,*temp,*New1;
int main(){
    char ch;
    int n;
    printf("Enter the value of n");
    scanf("%d",&n);
    start=malloc(sizeof(struct node));
    start->data=n;
    start->add=NULL;
    temp=start;
    printf(" You want to continue");
    scanf(" %c",&ch);
    while(ch=='y' || ch=='Y'){
        printf("Enter the next Element");
        scanf("%d",&n);
        New1=malloc(sizeof(struct node));
        New1->data=n;
        New1->add=NULL;
        temp->add=New1;
        temp=temp->add;
        printf("Do you want to continue");
        scanf("%c",&ch);
    }
    printf("\nLinked List elements: ");
    temp = start;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->add;
    }
    printf("NULL\n");

    return 0;

    
    
}