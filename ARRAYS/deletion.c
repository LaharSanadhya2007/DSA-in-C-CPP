#include<stdio.h>
int main()
{
    int arr[100],n,i,pos;
    printf("enter the no. of elements :");
    scanf("%d",&n);
    printf("enter elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("enter which position to delete: ");
    scanf("%d",&pos);
    if(pos>=n || pos<0)
    {
        printf("deletion not possible.");
        return 1;
    }
    else
    {
        for(i=pos;i<n;i++)
        {
            arr[i]=arr[i+1];
        }
        n--;
    }
    printf("array after deletion: ");
    for(i=0;i<n;i++)
    {
        printf("%d  ",arr[i]);
    }
    return 0;
}