/*
1. implement circular linked list with insertion at beginning, deletion at beginning and in between and display.
2. now display it in sorted manner.
*/
#include<stdio.h>
#include<stdlib.h>
// node create
struct node{
int data;
struct node *next;
}; 
void insert_at_beginning(struct node **start,int data){
// create new node.
struct node *newNode = (struct node*)malloc(sizeof(struct node));
if (newNode==NULL){
    printf("memory Allocation failed\n");
    return;
}
newNode->data=data;
if(*start==NULL){
*start=newNode;
newNode->next = newNode;
return;}
 // find last node
    struct node *last = *start;
    while (last->next != *start) {
        last = last->next;
    }

    newNode->next = *start;
    last->next = newNode;
    *start = newNode;
}

// delete at beginning
void delete_at_beginning(struct node **start){
if(*start==NULL){
    printf("list is alredy empty.\n");
    return;
}
struct node *temp;
temp=*start;
// only one node
if(temp->next==*start){
    free(temp);
    *start = NULL;
    printf("ELement deleted successfully.\n");
    return;
}
// find last node
struct node *last=*start;
while(last->next!=*start){
    last=last->next;
}
last->next = temp->next;
*start=temp->next;
free(temp);
printf("Element deleted succcessfully.\n");
}
void delete_in_between(struct node **start,int position){
// check if list is already empty
if(*start == NULL){
    printf("list is empty.\n");
    return;
}

    if(position==1){
    delete_at_beginning(start);
    return;
}
struct node *temp=*start;
struct node *prev=NULL;
int count=1;

while(count<position )
{
    prev=temp;
    temp = temp->next;
    count++;
    if (temp == *start) break; // full circle done
}
if(count != position){
    printf("position is out of range\n");
    return;
}
// In a circular list, if you keep traversing, you’ll always come back to *start.
// So if the loop reaches the end of the list correctly (say at the last node), the next pointer brings you back to the start.
// At that point, your code may wrongly think “oh, we came back → position doesn’t exist,” even if the position was valid.

// Example:
// List = 10 → 20 → 30 → 40 → (back to 10)
// Delete position 4 (node = 40):

// After loop, temp = 40 (valid).

// temp->next = *start.

// When checked, it looks like we “wrapped around,” so code might say out of range, even though position 4 actually exists.
prev->next=temp->next;
free(temp);
printf("Element at position %d deleted sucessfully.\n");
}
// display list
void display(struct node *start) {
    if (start == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct node *temp = start;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != start);
    printf("\n");
}
void sort(struct node *start){
    if(start==NULL || start->next==start){
        printf("List is empty\n");
        return;
    }
    int swapped;
    struct node *ptr, *last = NULL;
    do{
        swapped=0;
        ptr = start;
        while(ptr->next!=last && ptr->next!=start){
            if(ptr->data > ptr->next->data){
                int temp = ptr->data;
                ptr->data=ptr->next->data;
                ptr->next->data=temp;
                swapped=1;
            }
            ptr=ptr->next;
        }
        last = ptr;
    }while(swapped);
}
// main for testing
int main(){
    struct node *start = NULL;

int choice, data, pos;
do {
    printf("1.Insert 2.Delete beginning 3.Delete position 4.Display 5.Sort 6.Exit\n");
    scanf("%d", &choice);
    switch(choice) {
        case 1:
            printf("Enter data: ");
            scanf("%d", &data);
            insert_at_beginning(&start, data);
            break;
        case 2:
            delete_at_beginning(&start);
            break;
        case 3:
            printf("Enter position: ");
            scanf("%d", &pos);
            delete_in_between(&start, pos);
            break;
        case 4:
            display(start);
            break;
        case 5:
            sort(start);
            display(start);
            break;
    }
} while(choice != 6);
return 0;
}