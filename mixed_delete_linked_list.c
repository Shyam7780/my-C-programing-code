#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *add;
};

struct node *start = NULL, *temp,*new,*pos,*prv;

void delete1() {
    if (start == NULL) {
        printf("Linked list not found\n");
    } else {
        temp = start;
        start = start->add;
        free(temp);
    }
}

void delete2() {
  int i=1,po;
  printf("Enter the position for deleting po:->");
  scanf("%d",&po);

    if (start == NULL) {
        printf("Linked list not found\n");
    } else {
        temp = start;
        while(i<po){
          pos=temp;
          temp=temp->add;
          i++;
        }
        pos->add=temp->add;
        free(temp);
    }
}

void delete3() {
    if (start == NULL) {
        printf("Linked list not found\n");
    } else {
        temp = start;
        while(temp->add!=NULL){
          prv=temp;
          temp=temp->add;
        }
        prv->add=NULL;
        free(temp);
    }
}

void Display() {
    if (start == NULL) {
        printf("Linked list not found\n");
    } else {
        printf("Your linked list: ");
        temp = start;
        while (temp != NULL) {
            printf("%d -> ", temp->data);
            temp = temp->add;
        }
        printf("NULL\n");
    }
}

int main() {
    int n,op;
    char ch;

    // First node
    start = malloc(sizeof(struct node));
    printf("Enter the number: ");
    scanf("%d", &n);
    start->data = n;
    start->add = NULL;
    temp = start;

    // Continue adding nodes
    do {
        printf("Do you continue (y/n): ");
        scanf(" %c", &ch); // space before %c to skip newline
        if (ch == 'y' || ch == 'Y') {
            new = malloc(sizeof(struct node));
            printf("Enter the number: ");
            scanf("%d", &n);
            new->data = n;
            new->add = NULL;
            temp->add = new;
            temp = new;
        }
    } while (ch == 'y' || ch == 'Y');

    // Delete first node
   printf("Linked list before deleting");
Display();
printf("Enter the your choice 1 for deleting first 2 for deleting  given loc  3 for deleting from end");
scanf("%d",&op);
switch(op){
  case 1:
    delete1();
    printf("Linked list after deleting");
    Display();

    break;
  case 2:
    delete2();
    printf("Linked list after deleting");
     Display();
     break;
  case 3:
    delete3();
    printf("Linked list after deleting");
    Display();
    break;
  default:
  printf("Wrong choice");
}
printf("----Compelete task----");

}