#include<stdio.h>
int main()
{
    int n,i,arr[100];
printf("enter the number of elements: ");
scanf("%d",&n);
printf("enter %d elements :",n);
for(i=0;i<n;i++)
{
    scanf( "%d",&arr[i]);
}
printf("the elements are : ");
for(i=0;i<n;i++)
{
    printf("%d",arr[i]);
}
return 0;


}