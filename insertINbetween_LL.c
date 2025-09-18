#include<stdio.h>
#include<stdlib.h>
// create a structure
struct node{
int value;
struct node *next;
};
// function for insertion
void insert(struct node**start,int data,int pos){
// create new node to be inserted
struct node *newNode= (struct node*)malloc(sizeof(struct node));
newNode->value=data;
if(pos==1){
    newNode->next = *start;
    *start = newNode;
    return;
}
struct node *temp = *start;
// loop to reach pos-1
for(int i=1;i<pos-1 && temp !=NULL;i++){
    temp = temp->next;                 // temp->next is address not value at that address
}
// if upper loop stops due to condition temp!=NULL
if(temp==NULL){
    printf("position out of range.");
    free(newNode);
    return;
}
// otherwise
newNode->next=temp->next;
temp->next=newNode;

}
// function to print list
void print(struct node *start) {
    struct node *temp = start;
    while (temp != NULL) {
        printf("%d -> ", temp->value);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct node* start = NULL;

    // building list
    insert(&start, 10, 1); // 10
    insert(&start, 30, 2); // 10 -> 30
    insert(&start, 20, 2); // 10 -> 20 -> 30
    insert(&start, 15, 2); // 10 -> 15 -> 20 -> 30

    print(start);  // Output: 10 -> 15 -> 20 -> 30 -> NULL

    return 0;
}