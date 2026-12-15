#include<stdio.h>
int main()
{
    int n,i,arr[100],key,found=0;
    printf("enter no. of elements: ");
    scanf("%d",&n);
    printf("enter elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("enter element to find: ");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            printf("element found at index %d",i);
            found=1;
            break;
        }
    }
        if(!found)
        {
            printf("not found.");
        }
        return 0;
    }
