#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *add,*prv;
};

struct node *start=NULL,*temp,*new1;

// 🔹 Reverse Function
void Reverse() {
    struct node *current = start;
    struct node *nextNode = NULL;

    if(start == NULL){
        printf("Linked list is empty\n");
        return;
    }

    while(current->add!= NULL){
        nextNode = current->add;

        // swap next and previous
        current->add = current->prv;
        current->prv = nextNode;

        current = nextNode;
    }

    // move start to last node
    if(nextNode != NULL)
        start = nextNode->prv;

    printf("Linked list reversed successfully\n");
}

// 🔹 Display Function
void Display() {
    if(start == NULL){
        printf("Linked list not found\n");
    }
    else{
        temp = start;
        while(temp != NULL){
            printf("%d -> ", temp->data);
            temp = temp->add;
        }
        printf("NULL\n");
    }
}

int main(){
    int n;
    char ch;

    printf("Enter the first number: ");
    scanf("%d",&n);

    start = malloc(sizeof(struct node));
    start->data = n;
    start->add = NULL;
    start->prv = NULL;

    temp = start;

    do {
        printf("Do you continue (Y/N)? ");
        scanf(" %c", &ch);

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

    printf("\nLinked list before reverse:\n");
    Display();

    Reverse();

    printf("\nLinked list after reverse:\n");
    Display();

    return 0;
}