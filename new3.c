#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
}; 
void linkedlisttraversal(struct node*ptr){
    while(ptr!=NULL){
        printf("%d->",ptr->data);
        ptr=ptr->next;
    }
}
struct node*insertatfirst(struct node*head,int data){
    struct node*ptr;
    ptr=malloc(sizeof(struct node));
    ptr->next=head;
    ptr->data=data;
    head=ptr;
    return head;
}
struct node*insertatbetween(struct node*head,int data,int between){
    struct node*ptr;
    ptr=malloc(sizeof(struct node));
    struct node*p=head;
    int i=0;
    while(i!=between-1){
        p=p->next;
        i++;
    }
    ptr->next=p->next;
    p->next=ptr;
    ptr->data=data;
    return head;
}
struct node*insertatend(struct node*head,int data){
    struct node*ptr;
    ptr=malloc(sizeof(struct node));
    ptr->data=data;
    struct node*p=head;
    while(p->next!=NULL){
        p=p->next;
    }
    p->next=ptr;
    ptr->next=NULL;
    return head;
}
struct node*insertatafternode(struct node*head,struct node*prenode,int data){
    struct node*ptr;
    ptr=malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=prenode->next;
    prenode->next=ptr;
    return head;
}
int main(){
    struct node*head,*second,*third,*fourth;
    head=malloc(sizeof(struct node));
    second=malloc(sizeof(struct node));
    third=malloc(sizeof(struct node));
    fourth=malloc(sizeof(struct node));
    head->data=7;
    head->next=second;
    second->data=11;
    second->next=third;
    third->data=66;
    third->next=fourth;
    fourth->data=77;
    fourth->next=NULL;
   printf("linked list before insertion\n");
    linkedlisttraversal(head);
    //head=insertatfirst(head,46);
    //head=insertatbetween(head,56,1);
    //head=insertatend(head,56);
    head=insertatafternode(head,second,45);
    printf("linked list after insertion\n");
    linkedlisttraversal(head);
    
     
}