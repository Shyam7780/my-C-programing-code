#include<stdio.h>
#include<stdlib.h>
struct node{
  int data;
  struct node *add,*prv;

};
struct node *start=NULL,*temp,*new1,*pre;

//deleting from first adresss

void Delbing1() {
    if (start == NULL) {
        printf("List is not found\n");
    } else {
        temp = start;
        start = start->add;  // move start to next node
        if (start != NULL) {
            start->prv = NULL;  // update previous pointer
        }
        free(temp);  // free old start
    }
}
//deleting from given adress

void Delbing2() {
  int i=1,pos;
  printf("Enter the position of deleting list ");
  scanf("%d",&pos);
    if (start == NULL) {
        printf("List is not found\n");
    } else {
        temp = start;
        while(i<pos){
     
          temp=temp->add;
          i++;
        }
        temp->prv->add=temp->add;
        temp->add->prv=temp->prv;
        free(temp);  // free old start
    }
}


//deleting from last adress
void Delbing3() {
    if (start == NULL) {
        printf("List is not found\n");
    } else {
        temp = start;
        while(temp->add!=NULL){
         pre=temp;
          temp=temp->add;
        }
        pre->add=NULL;
        free(temp);  // free old start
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
  int n,op;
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
            new1->add = NULL;
            new1->prv = temp;
            temp->add = new1;
            temp = new1;
        }
    } while (ch == 'y' || ch == 'Y');
printf("Linked list before deleting");
Display();
printf("Enter the your choice 1 for deleting first 2 for deleting  given loc  3 for deleting from end");
scanf("%d",&op);
switch(op){
  case 1:
    Delbing1();
    printf("Linked list after deleting");
    Display();

    break;
  case 2:
    Delbing2();
    printf("Linked list after deleting");
     Display();
     break;
  case 3:
    Delbing3();
    printf("Linked list after deleting");
    Display();
    break;
  default:
  printf("Wrong choice");
}
printf("Compelete task");


}


