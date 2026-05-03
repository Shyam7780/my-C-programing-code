#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *add;
};

struct node *start = NULL, *temp,*temp1,*New1,*new2,*prv,*next;
void insert(int value){
  int pos,i=1;
  printf("Enter the position of inserting element:->");
  scanf("%d",&pos);
    if(start==NULL){
        printf("List is not found");
    }
    else{
        temp=start;
        struct node *new2;
        new2=malloc(sizeof(struct node));
        new2->data=value;
        new2->add=NULL;
        temp=start;
        while(temp->add!=NULL){
          temp=temp->add;
        }
        temp->add=new2;
        printf("Element inserted at the in between\n");

    }
}




void display()
{printf("\nLinked List elements: ");
    temp = start;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->add;
    }}
int main() {
    char ch;
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    start = malloc(sizeof(struct node));
    start->data = n;
    start->add = NULL;
    temp = start;
    printf("Do you want to continue (y/n)? ");
    scanf(" %c", &ch);

    while (ch == 'y' || ch == 'Y') {
        printf("Enter the next element: ");
        scanf("%d", &n);

        New1 = malloc(sizeof(struct node));
        New1->data = n;
        New1->add = NULL;

        temp->add = New1;
        temp = temp->add;

        printf("Do you want to continue (y/n)? ");
        scanf(" %c", &ch);
    }

    // Print the linked list
    

printf("Enter the value of inserting element:->");
scanf("%d",&n);
insert(n);
display();
    printf("NULL\n");

    return 0;
}