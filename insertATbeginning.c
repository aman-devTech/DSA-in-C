#include <stdio.h>
#include <stdlib.h>

// node structure
struct node
{
    int data;
    struct node *next;
};

// function for insertion at the beginning

void insert_begin(struct node **start, int key)
{
    // create new node
    struct node *new = (struct node *)malloc(sizeof(struct node));
    new->data = key;
    // link it to start
    new->next = *start;
    *start = new; 
}
// printing function
void print(struct node *start){
    struct node *temp = start;
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main() {
    struct node* start = NULL;  // initially empty list

    insert_begin(&start, 30);
    insert_begin(&start, 20);
    insert_begin(&start, 10);

    print(start);  // Output: 10 -> 20 -> 30 -> NULL

    return 0;
}