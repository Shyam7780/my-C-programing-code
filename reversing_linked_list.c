#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *add;
};

struct node *start = NULL, *temp,*New1;


void insert(int value,int count){
    if(start==NULL){
        printf("List is not found");
    }
    else{
        temp=start;
        struct node *new2;
        new2=malloc(sizeof(struct node));
        new2->data=value;
        new2->add=NULL;
        new2->add=start;   
        start=new2;
        count++;
       
      }
        printf("Element inserted at the beginning\n");

    }

    void reverse(int count){
        int i=0;
        int A[count];
      if(start==NULL){
        printf("List is empty");
      }
      else{
           temp = start;
        while (temp != NULL) {

        A[i]=temp->data;
        temp = temp->add;
        i++;
            
        }
        printf("\n---Reversed Linked list---\n");
        for(int i=count-1;i>=0;i--){
          printf("%d->",A[i]);
        }
      }
    }
void display()
{printf("\nLinked List elements: ");
    temp = start;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
       
        temp = temp->add;
        
    }}
int main() {
    char ch;
    int n,count=1;
    int A[20];

    printf("Enter the value of n: ");
    scanf("%d", &n);

    start = malloc(sizeof(struct node));
    start->data = n;
    start->add = NULL;
    temp = start;
    printf("Do you want to continue (y/n)? ");
    scanf(" %c", &ch);

    while (ch == 'y' || ch == 'Y') {
        printf("Enter the next element: ");
        scanf("%d", &n);

        New1 = malloc(sizeof(struct node));
        New1->data = n;
        New1->add = NULL;

        temp->add = New1;
        temp = temp->add;
        count++;
        printf("Do you want to continue (y/n)? ");
        scanf(" %c", &ch);
    }

    // Print the linked list
    

printf("Enter the value of inserting form frist element:->");
scanf("%d",&n);
insert(n,count);
display();
reverse(count);
    printf("NULL\n");

    return 0;
}

//Nehal uikey, 9797542968, CSE, 1st year, 2024-2025, 1st sem, 1st assignment, 1st question, reversing a linked lst

