#include<stdio.h>
#include<stdlib.h>
# define MAX 5
struct queue{
    int data[MAX];
    int front,rear;
};
void init(struct queue *q){
    q->front=q->rear=-1;
}
void insert(struct queue *q,int key){
    if(q->rear == MAX-1){
        printf("The queue is full. OVERFLOW!\n");
    }
    if (q->front == -1) q->front = 0;
    q->rear++;
    q->data[q->rear] = key;
    printf("%d inserted successfully\n",key);
}
void delete(struct queue *q){
    if(q->front==-1 || q->front>q->rear){
        printf("Queue is empty.\n");
    }
    else{
        printf("%d is deleted.\n",q->data[q->front]);
        q->front++;
    }
}
void display(struct queue *q){
 if(q->front==-1 || q->front>q->rear){
        printf("Queue is empty.\n");
    }
else{
    printf("elements in queue are :\n");
    for(int i=q->front;i<=q->rear;i++){
        printf("%d ",q->data[i]);
    }
    printf("\n");
}
}
int main(){
    struct queue q ;
    init(&q);
    int choice,key;
    while(1){
        printf("----MENU----\n1. Insert\n2.Delete\n3.Display\n4. Exit\n");
        printf("enter your choice : ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            printf("Enter the element to be inserted.\n");
            scanf("%d",&key);
            insert(&q,key);
            break;
            case 2:
            delete(&q);
            break;
            case 3:
            display(&q);
            break;
            case 4:
            exit(0);
            default:
            printf("Invalid statement:)");
        }
    }
    return 0;
}