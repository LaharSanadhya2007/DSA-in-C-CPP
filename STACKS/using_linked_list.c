#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node *top=NULL;
void push(int val)
{
    struct node* new=(struct node*) malloc(sizeof(struct node));
    new->data=val;
    new->next=top;
    top=new;
}
void pop()
{
    if(!top)
    {
        printf("stack is underflow");
    }
    else{
        struct node * temp=top;
        printf("popped element is = %d \n",top->data);
        top=top->next;
        free(temp);

    }
}
int main()
{
    push(100);
    push(200);
    pop();
    pop();
    return 0;
}
