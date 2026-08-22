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
        printf("\n");
    }
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf(" %d ",arr[j][i]);
        }
        printf("\n");
    }
    
    return 0;
}