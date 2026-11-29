#include<stdio.h>
#include<stdlib.h>
#define max 5

int stack[max],top;
void init();
void push();
void pop();
int isfull();
int isempty();
int display();
void peek();

int main()
{
    int ch;
    init();
    do
    {
        printf("\nmenu\n1.push\n2.pop\n3.display\n4.peek\n5.exit");
        printf("enter your choice:");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:push();
            break;
            case 2:pop();
            break;
            case 3:display();
            break;
            case 4:peek();
            break;
            case 5:exit(0);
            break;

        }
    }while(ch!=5);

}
void init()
{
    top=-1;
}
void push()
{
    if(isfull()==1)
    {
        printf("push operation is not possible because stack is full ");
    }
    else
    {
        int ele;
        printf("\n enter element:");
        scanf("%d",&ele);

        top++;
        stack[top]=ele;
        printf("element push succesful:");
    }
}
void pop()
{
    if(isempty()==1)
    {
        printf("pop operation is not possible because stack is empty");
        
    }
    else
    {
        printf("popped element is %d",stack[top]);
        top--;
    }
}
int isempty()
{
    if(top==-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isfull()
{
    if(top==max-1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int display()
{
    if(isempty()==1)
    {
        printf("\n cannot display nec stack is empty");
    }
    else
    {
        int i;
        printf("stack elements are :\n");
        for(i=top;i>=0;i--)
        {
            printf("\n stack elements are :");
            printf("|%d|",stack[i]);
        }
    }
}
void peek()
{
    if(isempty()==1)
    {
        printf("\n stack is empty peek not possible:");

    }
    else
    {
        printf("|%d|",stack[top]);
    }
}