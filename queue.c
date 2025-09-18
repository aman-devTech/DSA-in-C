#include<stdio.h>
#include<stdlib.h>
#define MAX 5
int queue[MAX];
int front =-1, rear=-1;
void insert(int key){
    if (rear == MAX-1){
        printf("Queue is full.\n");
    }
    if (front == -1) front = 0;
    rear++;
    queue[rear]= key;
    printf("%d is inserted in queue.\n",key);
}
void delete(){
    if (front == -1 || front > rear){
        printf("Queue is already empty.\n");
    }
    else{
        printf("%d is deleted from queue.\n", queue[front]);
        front++;
    }
}
void display(){
    // empty check
    if (front == -1 || front >rear){
        printf("The queue is empty.\n");
    }
    else
    {
        printf("Queue elements are :");
        for (int i = front;i<= rear;i++){
            printf("%d ",queue[i]);
        }
        printf("\n");
    }    
}
int main(){
    int choice,key;
    while(1){
        printf("----MENU----\n1. Insert\n2.Delete\n3.Display\n4. Exit\n");
        printf("enter your choice : ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            printf("Enter the element to be inserted.\n");
            scanf("%d",&key);
            insert(key);
            break;
            case 2:
            delete();
            break;
            case 3:
            display();
            break;
            case 4:
            exit(0);
            default:
            printf("Invalid statement:)");
        }
    }
    return 0;
}