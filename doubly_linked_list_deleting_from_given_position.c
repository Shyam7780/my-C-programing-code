#include<stdio.h>
#include<stdlib.h>
struct node{
  int data;
  struct node *add,*prv;

};
struct node *start=NULL,*temp,*new1,*pre;


void Delbing() {
  int i=1,pos;
  printf("Enter the position of deleting list ");
  scanf("%d",&pos);
    if (start == NULL) {
        printf("List is not found\n");
    } else {
        temp = start;
        while(i<pos-1){
     
          temp=temp->add;
          i++;
        }
        temp->prv->add=temp->add;
        temp->add->prv=temp->prv;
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
            new1->add = NULL;
            new1->prv = temp;
            temp->add = new1;
            temp = new1;
        }
    } while (ch == 'y' || ch == 'Y');
printf("Linked list before deleting");
Display();

Delbing();
printf("Linked list after deleting");
Display();


}

// new1 = malloc(sizeof(struct node));
// //             new1->data = n;
// //             new1->add = NULL;
// //             new1->prv = temp;
// //             temp->add = new1;
// //             temp = new1;
// void insertE(int value) {
//     int i = 1, pos;
//     printf("Enter the position of inserting in linked list: ");
//     scanf("%d", &pos);

//     if (start == NULL) {
//         printf("Linked list is empty\n");
//         return;
//     }

//     if (pos == 1) {  // insert at beginning
//         new2 = malloc(sizeof(struct node));
//         new2->data = value;
//         new2->prv = NULL;
//         new2->add = start;
//         start->prv = new2;
//         start = new2;
//         return;
//     }

//     temp = start;
//     while (i < pos - 1 && temp->add != NULL) {
//         temp = temp->add;
//         i++;
//     }

//     new2 = malloc(sizeof(struct node));
//     new2->data = value;
//     new2->add = temp->add;
//     new2->prv = temp;

//     if (temp->add != NULL) {
//         temp->add->prv = new2;
//     }
//     temp->add = new2;
// }
