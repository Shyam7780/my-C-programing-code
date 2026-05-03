#include<stdio.h>
#include<stdlib.h>
struct node{
  int data;
  struct node *add,*prv;

};
struct node *start=NULL,*temp,*new1,*new2,*pre;


void Reversing() {
    if (start == NULL) {
        printf("List is not found\n");
    } else {
  // enter old start
   temp=start;
       while(temp->add!=NULL){
           temp=temp->add;
       }
       while(temp!=NULL){
           printf("%d->",temp->data);
           temp=temp->prv;
       }
    }
}


void Display() {
  if(start==NULL){
    printf("LInked list not found");
  }
  else{
    temp=start;
    while(temp!=NULL){
      printf("%d->",temp->data);
      temp=temp->add;
    }
    printf("NULL\n");
  }
  
}

void main(){
  int n;
  char ch;
  printf("Enter the first number");
  scanf("%d",&n);
  start=malloc(sizeof(struct node));
  start->data=n;
  start->add=NULL;
  start->prv=NULL;
  temp=start;
do {
        printf("Do you continue (Y/N)? ");
        scanf(" %c", &ch);  // space before %c skips whitespace

        if (ch == 'Y' || ch == 'y') {
            printf("Enter the next number: ");
            scanf("%d", &n);

            new1 = malloc(sizeof(struct node));
            new1->data = n;
            temp->add = new1;
            new1->prv = temp;
            temp = new1;
        }
    } while (ch == 'y' || ch == 'Y');
printf("Linked list before Inserting");
Display();
printf("Linked list after Reversing");
Reversing();
}

