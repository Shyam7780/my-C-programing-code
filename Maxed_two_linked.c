#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node* createList() {
    struct node *start = NULL, *temp = NULL, *newNode;
    int n;
    char ch;

    printf("Enter first element: ");
    scanf("%d", &n);

    start = (struct node*)malloc(sizeof(struct node));
    start->data = n;
    start->next = NULL;
    temp = start;

    printf("Continue? (y/n): ");
    scanf(" %c", &ch);

    while (ch == 'y' || ch == 'Y') {
        printf("Enter next element: ");
        scanf("%d", &n);

        newNode = (struct node*)malloc(sizeof(struct node));
        newNode->data = n;
        newNode->next = NULL;

        temp->next = newNode;
        temp = newNode;

        printf("Continue? (y/n): ");
        scanf(" %c", &ch);
    }

    return start;
}

void display(struct node* start) {
    while (start != NULL) {
        printf("%d -> ", start->data);
        start = start->next;
    }
    printf("NULL\n");
}

struct node* merge(struct node* list1, struct node* list2) {
    if (list1 == NULL) return list2;

    struct node* temp = list1;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = list2;
    return list1;
}

int main() {
    printf("Create First List\n");
    struct node* list1 = createList();

    printf("\nCreate Second List\n");
    struct node* list2 = createList();

    printf("\nFirst List: ");
    display(list1);

    printf("Second List: ");
    display(list2);

    list1 = merge(list1, list2);

    printf("\nMerged List: ");
    display(list1);

    return 0;
}