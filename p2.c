#include<stdio.h>
int main()
{
    int row,col,i,j,max;
    printf("enter array size for row");
    scanf("%d",&row);
    printf("enter array size for col");
    scanf("%d",&col);
    int arr[row][col];
    printf("enter elements of array:");
    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++){
     printf("arr[%d][%d]=",i,j);
     scanf("%d",&arr[i][j]);
        }
    }
    max=arr[0][0];
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
     if(arr[i][j]>max)
     {
        max=arr[i][j];
        
     }
    }
    }
    printf("largest element is %d:",max);
    return 0;
}