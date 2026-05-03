#include<stdio.h>
#include<conio.h>
#define max 30
int stack[max],top=-1;
void push(){
  int item;
  if(top==max-1){
    printf("Stack overflow\n");
  }
  else{
    printf("Enter the number");
    scanf("%d",&item);
    top++;
    stack[top]=item;
  }
}
void pop(){
  if(top==-1){
    printf("Stack underflow\n");
  }
  else{
    printf("Popped element is %d\n",stack[top]);
    top--;
  }
}
void display(){
  if(top==-1){
    printf("Stack is empty\n");
  }
  else{
    printf("Stack elements are: \n");
    for(int i=top;i>=0;i--){
      printf("%d\n",stack[i]);
    }
  }
}
void main(){
  int choice;
  do{
    printf("----STACK OPERATIONS----\n");
  printf("1.Push\n2.Pop\n3.Display\n4.Exit\n");
  printf("Distplay the stack: \n");
  printf("Enter your choice: "); 
  scanf("%d",&choice);
  switch(choice){
    case 1:push();
    break;
    case 2:pop();
    break;
    case 3:display();
    break;
    default:printf("Invalid choice\n");
}
}while(choice!=4);

}