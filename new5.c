#include<stdio.h>
#include<malloc.h>
struct Dlink_list
{
    struct Dlink_list *prv;
    int data;
    struct Dlink_list *next;
    
};
typedef sturct struct Dlink_list Dnode;
int num;
Dnode *lp=NULL,*rp=NULL;
void Doubly_Link_Create(Dnode *);
void display(Dnode*);
void main(){
    lp=(Dnode*)malloc(sizeof(Dnode*));
    Doubly_Link_Create(Dnode*);
    printf("\n Create doubly linked list is as follow\n");
    display(lp);
    getchar();
    
}
void Doubly_Link_Create(Dnode *ptr)
{
    num=0;
    lp->prv=NULL;
    printf("\n Enter e for Exit any other key for continue:");
    ch=getchar();
    if(ch=='e'){
        free(ptr);
        exit(0);
        
    }
    do
    {
        printf("\n Input the values of the node :%d:",(num+1));
        scanf("%d",ptr->data);
        fflush(stdin);
        printf("\n want to continue (y/n)->:");
        ch=getchar();
        if(ch=='Y'){
            ptr->next=(Dnode*)malloc(sizeof(Dnode*));
            ptr->next->prv=ptr;
            ptr=ptr->next;
            
        }
        num++;
        
            
        
    }
    while(ch=='Y');
    ptr->next=NULL;
    printf("\n Total nodes =%d",num);
    rp=ptr;
    
}
void display(Dnode *ptr){
    while(ptr!=NULL)
{
    printf("\n 0x%x",ptr);
    printf("%d",ptr->data);
    ptr=ptr->next;
}    
ptr=rp;
while(ptr!=NULL){
    printf("\n 0x%x",ptr);
    printf("%d",ptr->data);
    ptr=ptr->prv;
}
}