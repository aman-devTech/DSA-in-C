#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node * next;
};
void delete_end(struct node **start){
    // check if list is empty
    if(*start==NULL){
        printf("list is alresdy empty.");
        return;
    }
    // check if only one node present
    else if ((*start)->next==NULL){
        free(*start);
        *start=NULL;
    }
    else{
        struct node *temp;
        temp=*start;
        while(temp->next->next!=NULL){
            temp = temp->next;
        }
        free(temp->next);
        temp->next=NULL;
    }
}
// print linked list
void print(struct node *start){
    struct node *temp=start;
    while(temp->next!=NULL){
    printf("%d -> ",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main(){
    // create pre defined nodes.
    struct node *head=(struct node *)malloc(sizeof(struct node));
    struct node *second=(struct node *)malloc(sizeof(struct node));
    struct node *third=(struct node *)malloc(sizeof(struct node));
    struct node *fourth=(struct node *)malloc(sizeof(struct node));
    // fill in the datas
    head->data=10; head->next=second;
    second->data=20; second->next=third;
    third->data=30; third->next=fourth;
    fourth->data=40; fourth->next=NULL;

    printf("initial list : \n");
    print(head);                   // not &head

    delete_end(&head);
    printf("After deleting : ");
    print(head);

    return 0;
}