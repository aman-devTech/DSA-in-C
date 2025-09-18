#include <stdio.h>
#include <stdlib.h>

// node structure
struct node
{
    int data;
    struct node *next;
};

// function for insertion at the end

void insert_end(struct node **start, int key)
{
    // create new node
    struct node *new = (struct node *)malloc(sizeof(struct node));
    new->data = key;
    new->next = NULL;

    // condition check
    if (*start == NULL)
    {
        *start = new;
        return;
    }

    // otherwise
    struct node *temp = *start;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = new;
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

    insert_end(&start, 10);
    insert_end(&start, 20);
    insert_end(&start, 30);

    print(start);  // Output: 10 -> 20 -> 30 -> NULL

    return 0;
}