#include<stdio.h>
#include<stdlib.h>
#define max 10

void insert_queue();
void del_queue();
int display();
int queue[max];
int rear,front;

void init()
{
    rear=-1;
    front=-1;

}
int main()
{
    int ch;
    init();
    do
    {
        printf("\nmenu\n 1.insert into queue\n2.delete from queue\n3.display the queue\n4.exit");
        printf("enter your choice");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:insert_queue();
            break;
            case 2:del_queue();
            break;
            case 3:display();
            break;
            case 4:exit(0);
            break;

        }
    }while (ch!=4);
    
    
}
int isfull()
{
    if(rear==max-1)
    {
        return 1;

    }
    else
    {
        return 0;
    }
}
void insert_queue()
{
    if(isfull()==1)
    {
        printf("queue is full:");

    }
    else
    {
        int ele;
        if(front==-1)
        {
            front=0;
        }
        printf("enter lement to be insert into queue:");
        scanf("%d",&ele);
        rear=rear+1;
        queue[rear]=ele;

    }
}
int isempty()
{
    if(front==-1 ||front>rear)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void del_queue()
{
    if(isempty()==1)
    {
        printf("queue is empty\n");
    }
    else
    {
        printf("element deleted from queue:%d",queue[front]);
        front=front+1;

    }
}
int display()
{
    if(isempty()==1)
    {
        printf("empty queue:");
    }
    else
    {
        printf("queue:");
        for(int i=front;i<=rear;i++)
        {
            printf("\t |%d|",queue[i]);
        }
    }
    printf("\n");
}