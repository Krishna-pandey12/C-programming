#include<stdio.h>
#define MAX 50
int stack[MAX];
int top=-1,;
void push(int);
void pop();
void display();
void peek();
int main(){
    int ch,n;
    while(ch)
    {
        
    
    
    printf("\t\tSTACK OPERATIONS\n");
    printf("\t\t1. TRAVERSAL\n");
    printf("\t\t1. PUSH\n");
    printf("\t\t1. POP\n");
    printf("\t\t1. PEEK\n");
    printf("\t\t1. EXIT\n");
    scanf("%d",&ch);



    if(ch==1){
      display();
    }
    else i(ch==2){
        printf("\nEnter the value to be inserted");
        scanf("%d",&n);
        push(n);
    }
    else if(ch==3)
    pop();
    else if(ch==4)
    peek();
    else
    exit();
}
return 0;
}
void display()
{
    if(top==-1){
        printf("\nStack is empty\n");
    }
    else{
        for(int i=top;i>=0;i--){
            printf("\n%d",stack[i]);
        }
    }
}
void push(int a){
    if(top==MAX-1)
    printf("\nStack Overflow");
    else{
        top++;
        stack[top]=a;
    }
}
void pop(){
    if (top==-1)
    {
        printf("\n Stack underflow");
    }
    else
    top--;
    
}