#include<iostream.h>
#define MAX 20
int q[MAX];
int front =-1, rear=-1;
bool isempty()
{
    return (front==-1);
}
bool isfull()
{
    return ((rear+1)%MAX==front);
}
void diplay(){
     if (isempty())
        printf("\nQueue is empty...")
    else{
        int i=front;
        printf("\n");
        while(1){
            printf("\t%d",q[i]);
            if(i==rear)
             break;
            i=(i+1)%MAX; 
        }
    }    
}

void enqueue(int n){
    if (isfull())
    printf("\nQueue is full");
    else if(isempty()){
        front=0;
        rear=0;
        q[rear]=n;
    }
    else{
        rear = (rear+1)%max;
    }
}





void dequeue()
{
    if (isempty())
       printf("\n Queue is empty....");
    else {
        int item=q[front];
        if(front==rear){
            front=rear=-1;
        }
    }
    else{
        front=(front+1)%MAX;
    }   
    printf("\n%d deleted")


}
int main(){
     choice, item;
 while (1) {
 printf("\n\n1. Display");
 printf("\n2. Enqueue");
 printf("\n3. Dequeue");

 printf("\n4. Exit");
 printf("\n\nEnter your choice : ");
 scanf("%d", &choice);
 switch (choice) {
 case 1:
 printf("Enter the item to push : ");
 scanf("%d", &item);
 push(item);
 break;
 case 2:
 pop();
 break;
 case 3:
 peek();
 break;
 case 4:
 display();
 break;
 case 5:
 printf("Exited successfully...");
 return 0;
}