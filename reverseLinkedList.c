#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

void reverse(struct node **start){  //double pointer bcoz pointer change karna hai
    struct node *prev=NULL;
    struct node *curr=*start;
    struct node *nextNode=NULL;
    while(curr!=NULL){
        nextNode=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nextNode;
    }
    *start=prev;   // new head (*start!= curr bcoz curr pe hi condition check ho raha jo last me null ho jayga)
}

// print linked list
void print(struct node *start) {
    struct node *temp = start;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    // create predefined nodes
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *second = (struct node *)malloc(sizeof(struct node));
    struct node *third = (struct node *)malloc(sizeof(struct node));
    struct node *fourth = (struct node *)malloc(sizeof(struct node));

    // link them
    head->data = 10;   head->next = second;
    second->data = 20; second->next = third;
    third->data = 30;  third->next = fourth;
    fourth->data = 40; fourth->next = NULL;

    printf("Original list:\n");
    print(head);

    reverse(&head);

    printf("Reversed list:\n");
    print(head);

    return 0;
}
