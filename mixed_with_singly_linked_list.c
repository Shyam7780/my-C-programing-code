#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *add;
};

struct node *start = NULL, *temp,*New1;


void insert1(int value){
    if(start==NULL){
        printf("List is not found");
    }
    else{
        temp=start;
        struct node *new2;
        new2=malloc(sizeof(struct node));
        new2->data=value;
        new2->add=NULL;
        new2->add=start;   
        start=new2;
        
      }
        printf("Element inserted at the beginning\n");

    }

void insert_pos(int value){
    if(start==NULL){
        printf("List is not found");
    }
    else{

      int pos;
        printf("Enter the position where you want to insert the element: ");
        scanf("%d", &pos);
        temp=start;
        struct node *new2;
        new2=malloc(sizeof(struct node));
        new2->data=value;
        new2->add=NULL;
        int i=1;
        while(i<pos-1){
          temp=temp->add;
          i++;
        }
        new2->add=temp->add;
        temp->add=new2;
        
      }
        printf("Element inserted at the given position\n");

    }
void insert2(int value){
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
        printf("Element inserted at the end\n");

    }
}


void display()
{printf("\nLinked List elements: ");
  int count=0;
    temp = start;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        count++;
        temp = temp->add;
    }
    printf("NULL\n");
    printf("Total number of nodes: %d\n", count);
}
int main() {
    char ch;
    int n,op;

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
printf("Linked list before inserting");
display();
printf("\nEnter the your choice 1 for inserting at first 2 for inserting at given position  3 for inserting at end");
scanf("%d",&op);
switch(op){
  case 1:
    insert1(n);
    printf("----Linked list after inserting----");
    display();

    break;
  case 2:
    insert_pos(n);
    printf("----Linked list after inserting----");
    display();
     break;
  case 3:
    insert2(n);
    printf("----Linked list after inserting----");
    display();
    break;
  default:
  printf("Wrong choice");
}

printf("NULL\n");
printf("-----Compelete task-----");


   

    return 0;
}