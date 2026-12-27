#include<stdio.h>
int main()
{
    int arr[100],n,i,pos,val;
    printf("enter no. of elements: ");
    scanf("%d",&n);
    printf("enter %d elements: ",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("enter the position : ");
    scanf("%d",&pos);
    printf("enter the element: ");
    scanf("%d",&val);
    for(i=n-1;i>=pos;i--)
    {
        arr[i+1]=arr[i];
    }
    arr[pos]=val;
    n++;
    printf("new array: ");
    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }
    return 0;
}