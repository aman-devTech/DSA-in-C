#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
// create header node
struct node *create_header()
{
    struct node *header = (struct node *)malloc(sizeof(struct node));
    header->data = 0;
    header->next = NULL;
    return header;
}
// insert at beginning
void insert_begin(struct node *header, int key)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = key;
    newNode->next = header->next;
    header->next = newNode;
    header->data++; // increse count
}
// insert at end
void insert_end(struct node *header, int key)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = key;
    newNode->next = NULL;
    struct node *temp = header;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    header->data++;
}
// delete from beginning
void delete_begin(struct node *header)
{
    if (header->next == NULL)
    {
        printf("list is already empty.\n");
        return;
    }
    struct node *temp = header->next;
    header->next = temp->next;
    printf("%d deleted successfully.", temp->data);
    free(temp);
    header->data--;
}
// Delete from end
void delete_end(struct node *header) {
    if (header->next == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct node *temp = header;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    struct node *toDelete = temp->next;
    printf("Deleted: %d\n", toDelete->data);
    free(toDelete);
    temp->next = NULL;
    header->data--;
}

// Search an element
void search(struct node *header, int key) {
    struct node *temp = header->next;
    int pos = 1;
    while (temp != NULL) {
        if (temp->data == key) {
            printf("Element %d found at position %d\n", key, pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Element %d not found in list.\n", key);
}// Print list
void printList(struct node *header) {
    struct node *temp = header->next;
    printf("List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
    printf("Total nodes = %d\n", header->data);
}

int main() {
    struct node *header = create_header();

    insert_end(header, 10);
    insert_end(header, 20);
    insert_begin(header, 5);
    insert_end(header, 30);

    printList(header);

    search(header, 20);
    search(header, 99);

    delete_begin(header);
    delete_end(header);

    printList(header);

    return 0;
}