// write a program to implement stack using array
#include<stdio.h>
#define max_size 5
int stack[max_size];
int top=-1;
void push(int item){
    if(top==max_size -1)
        printf("The stack is already full. overflow!!!!");
    else{
        top+=1;
        stack[top]=item;
        printf("%d is pushed to stack\n",item);
    }
}
void pop(){
    if(top== -1){
        printf("The stack is already empty. underflow!!");
    }
    else{
        printf("%d is poped out of stack.",stack[top--]);
    }
}
//disply
void display(){
    if(top==-1){
        printf("The stack is empty");
    }
    else{
        for (int i =top;i>=0;i--){
            printf("%d ",stack[i]);
        }
    }
}
int main(){
   while(1){
     int choice, value;
printf("\n--- Stack Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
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
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }
}
}
