#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *add;
};

struct node *start = NULL, *temp, *new;

void delete_first() {
    if (start == NULL) {
        printf("Linked list not found\n");
    } else {
        temp = start;
        start = start->add;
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

    // Delete first node
    delete_first();

    // Display list
    Display();

    return 0;
}