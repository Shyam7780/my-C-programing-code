#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *add, *prv;
};

struct node *start = NULL, *temp, *new1;

void Reversing() {
    struct node *current = start;
    struct node *temp = NULL;

    if (start == NULL) {
        printf("List is not found\n");
        return;
    }

    while (current != NULL) {
        // Swap next and prev
        temp = current->prv;
        current->prv = current->add;
        current->add = temp;

        // Move to the next node (which is previous before swap)
        current = current->prv;
    }

    // After loop, temp points to the old head’s previous (last node)
    if (temp != NULL) {
        start = temp->prv;  // new head
    }
}

void Display() {
    if (start == NULL) {
        printf("Linked list not found\n");
    } else {
        temp = start;
        while (temp != NULL) {
            printf("%d->", temp->data);
            temp = temp->add;
        }
        printf("NULL\n");
    }
}

int main() {
    int n;
    char ch;
    printf("Enter the first number: ");
    scanf("%d", &n);

    start = malloc(sizeof(struct node));
    start->data = n;
    start->add = NULL;
    start->prv = NULL;
    temp = start;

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

    printf("Linked list before Reversing:\n");
    Display();

    Reversing();

    printf("Linked list after Reversing:\n");
    Display();

    return 0;
}