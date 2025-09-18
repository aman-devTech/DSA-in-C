#include<stdio.h>
#include<stdlib.h>
// node structure
struct node{
    int data;
    struct node *next;
};
// insert at end function
void insert_end(struct node **start,int value){
    struct node *newNode= (struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->next=NULL;
    if(*start==NULL){
        *start=newNode;
        return;
    }
    struct node *temp;
    temp=*start;
    while(temp->next!=NULL){
        temp=temp->next;
    }
temp->next=newNode;
}
// since there can be the case to modify start pointer itself.(**ptr will be used)
void delete_begin(struct node **start){
    // check if linked list is already empty
    if(*start==NULL){
        printf("list is already empty.");
        return ;
    }
    struct node *temp;        //using temp just to avoid memory leak bcoz we cant free start pointer.
    temp=*start;
    *start = temp->next;
    free(temp);
    return;
} 
// print
void print(struct node *start){
    struct node *temp;
    temp=start;
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp=temp->next;
    }
    printf("Null\n");
}
int main(){
    struct node* head=NULL;
    insert_end(&head,10);
    insert_end(&head,20);
    insert_end(&head,30);
    insert_end(&head,40);
    printf("Initial list : ");
    print(head);
    delete_begin(&head);
    printf("After deleting first node: ");
    print(head);

    // delete again
    delete_begin(&head);
    printf("After deleting again: ");
    print(head);

    return 0;
}