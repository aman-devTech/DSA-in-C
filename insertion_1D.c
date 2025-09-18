#include<stdio.h>
int main(){
int arr[5]={11,22,33,44,55};
int element,position;
printf("Enter the element to be inserted :");
scanf("%d",&element);
printf("enter the position(1-5) :");
scanf("%d",&position);
// array before insertion?
for(int i = 0 ; i < 5 ;i++){
    printf("%d ",arr[i]);
}
for(int j=4;j>=position;j--){
    arr[j]=arr[j-1];
}
arr[position-1]=element;
printf("\n");
// after insertion
for(int i = 0 ; i < 5 ;i++){
    printf("%d ",arr[i]);
}
    return 0;
}