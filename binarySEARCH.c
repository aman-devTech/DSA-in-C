#include<stdio.h>
// binary search function
int bs(int a[], int size, int key)
{
    int left = 0;
    int right = size - 1;
    int mid;
    while (left <= right)           // missing in first attempt
    {
        mid = (left + right) / 2;   // missing in first attempt
        if(a[mid]==key){            // missing in first attempt
            return mid;
        }
        else if (a[mid] < key)
        { // right search
            left = mid + 1;
        }
        else 
        { // left search
            right = mid - 1;
        }
    }
    return -1;
}
int main(){
int size,key;
printf("Enter the size of array : ");
scanf("%d",&size);
int arr[size];
printf("Enter the elements : ");
for(int i=0;i<size;i++)
scanf("%d",&arr[i]);
printf("Enetr the element to be searched :");
scanf("%d",&key);
int result=bs(arr,size,key);
if(result!=-1)
printf("element found at index %d",result);
else
printf("not found!");
}