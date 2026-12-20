#include<stdio.h>
int main()
{
    int n,i,arr[100],max,min,sum=0;
    float avg;
    printf("enter no of elements: ");
    scanf("%d",&n);
    printf("enter elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        sum=sum+arr[i];
    }
    max=min=arr[0];
    for(i=1;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }
    avg=(float)sum/n;
    printf("addition = %d\n",sum);
    printf("maximum = %d\n",max);
    printf("minimum = %d\n",min);
    printf("average = %f\n",avg);

return 0;


}