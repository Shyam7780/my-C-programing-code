#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *add;
};

struct node *start = NULL, *temp, *new;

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

void Countnode() {
    int count = 0;
    temp = start;
    while (temp != NULL) {
        count++;
        temp = temp->add;
    }
    printf("Total no of nodes: %d\n", count);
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

    Display();
    Countnode();

    return 0;
}