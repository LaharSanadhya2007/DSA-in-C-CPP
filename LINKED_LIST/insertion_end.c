#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *insert_end(struct node *head,int info)
{
    struct node *ptr,*new;
    new =(struct node*)malloc(sizeof(struct node));
    new->next=NULL;
    new->data=info;
    ptr=head;
    if(ptr!=NULL)
    {
        while(ptr->next!=NULL)
        {
            ptr=ptr->next;
        }
        ptr->next=new;
    }
    else{
        head=new;
    }
return head;
}
int main()
{
    struct node *head=NULL,*ptr;
    int n,i,info;
    printf("enter number of node: ");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("enter data: ");
        scanf("%d",&info);
        head =insert_end(head,info);
    }
ptr=head;
printf("linked list:");
while(ptr!=NULL)
{
    printf("%d ->",ptr->data);
    ptr=ptr->next;
}
printf("NULL");
}
