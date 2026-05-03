#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *add;
};

struct node *start = NULL, *temp, *new,*prv;

void delete_End() {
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
    int n;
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
printf("Deleting from End\n");
    // Delete first node
    delete_End();

    // Display list
    Display();

    return 0;
}