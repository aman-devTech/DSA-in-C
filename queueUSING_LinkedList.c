#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
// globally define front and rear
struct node *front=NULL; // so that we dont need to pass everytime.
struct node *rear=NULL;  // so that we dont need to pass everytime.
// enqueue
void enqueue(int key)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = key;
    newNode->next = NULL;
    if (rear == NULL)
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
    printf("%d enqueued to queue\n", key);
}
// dequeue
void dequeue()
{
    if (front == NULL)
    {
        printf("Queue is empty.");
        return;
    }
    struct node *temp = front;
    printf("%d dequeued from queue.\n", temp->data);
    front = temp->next;
    if (temp->next == NULL)
    {
        rear = NULL;
    }
    free(temp);
}
// peek function
void peek()
{
    if (front == NULL)
    {
        printf("queue is empty.");
    }
    else
    {
        printf("front element is %d \n", front->data);
    }
}
// display function
void display()
{
    struct node *temp = front;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    peek();

    dequeue();
    display();

    dequeue();
    dequeue();
    dequeue(); // extra dequeue to show underflow case

    return 0;
}
