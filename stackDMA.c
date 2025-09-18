#include <stdio.h>
#include <stdlib.h>
int *stack;
int top = -1;
int max_size;

// to push
void push(int item)
{
    if (top == max_size - 1)
        printf("the element is already full. overflow!!");
    else
    {
        top += 1;
        stack[top] = item;
        printf("%d pushed to stack", item);
    }
}
// to pop
void pop()
{
    if (top == -1)
    {
        printf("the stack is empty. underflow !!");
    }
    else
    {
        printf("ppoped element : %d", stack[top--]);
    }
}
// to display
void display()
{
    if (top == -1)
    {
        printf("the stack is empty.");
    }
    else
    {
        for (int i = top; i >= 0; i--)
        {
            printf("     %d\n", stack[i]);
            printf("------------\n");
        }
    }
}
int main()
{
    int value, choice;
    printf("Enter the size of stack:");
    scanf("%d", &max_size);
    stack = (int *)malloc(max_size * sizeof(int));
    if (stack == NULL)    // this is because malloc can return null also if space not assigned.
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    while (1)
    {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to push: ");
            scanf("%d", &value);
            push(value);
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 4:
            free(stack);// if user exits still prompt will come due to while loop
            exit(0); // built it in stdlib to exit
            break;
        default:
            printf("Invalid choice! Please try again.\n");
        }
    }
}
