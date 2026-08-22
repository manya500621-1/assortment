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
    int rowno,rowsum=0;
    printf("enter row no");
    scanf("%d",&rowno);
    printf("elements of row %d\n",rowno);
    for(j=0;j<col;j++){
        printf("%d",arr[rowno][j]);
        rowsum+=arr[rowno][j];
    }
    printf("the sum of row is %d\n",rowsum);
    int colno,colsum=0;
    printf("enter col no");
    scanf("%d",&colno);
    printf("elements of col %d\n",colno);
    for(i=0;i<row;i++){
        printf("%d",arr[i][colno]);
        colsum+=arr[i][colno];
    }
    printf("the sum of col is %d",colsum);

    return 0;
}