#include<stdio.h>
int main()
{
    int size,i,neg;
    printf("enter array size");
    scanf("%d",&size);
    int arr[size];
    printf("enter elements of array:");
    for(i=0;i<size;i++)
    {
     printf("a[%d]=",i);
     scanf("%d",&arr[i]);
    }
    for(i=0;i<size;i++){
     if(arr[i]<0)
     {
        
        printf("neg elements are %d:",arr[i]);
     }
    }
    return 0;
}