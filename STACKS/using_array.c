#include<stdio.h>
#define MAX 5
int top=-1;
int stack[MAX];
void push(int value)
{
    if(top==MAX-1)
    {
        printf("stack overflow");
    }
    else
    {
        stack[++top]=value;
    }
}
void pop()
{
    if(top==-1)
    {
        printf("underflow");
    }
    else{
        printf("popped: %d \n",stack[top--]);
    }
}
void peek()
{
    if(top==-1)
    {
        printf("underflow stack ");
    }
    else{
        printf("the peek element is : %d\n",stack[top]);
    }
}
void display()
{
    printf("stack: \n");
    for(int i=top;i>=0;i--)
    {
        printf("%d  ",stack[i]);
    }
}
int main()
{
    push(10);
    push(20);
    push(30);
    display();
    peek();
    pop();
    display();
}