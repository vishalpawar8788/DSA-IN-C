#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
}*rear,*front;
void init()
{
    front=NULL;
    rear=NULL;
}
void insert_queue();
void del_queue();
int display();

void main()
{
    int ch;
    do
    {
        printf("\nmenu\n1.insert \n 2.delete \n 3.display\n4.eexit\n");
        printf("enter choice:");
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
void insert_queue()
{
    int ele;
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("enter data:");
    scanf("%d",&ele);

    newnode->data=ele;
    newnode->next=NULL;
    if(rear==NULL)
    {
        front=newnode;
        rear=newnode;
    }
    else
    {
        rear->next=newnode;
        rear=rear->next;
    }
}
void del_queue()
{
    if(front==NULL)
    {
        printf("\n queue is empty\n:");

    }
    else
    {
        struct node *temp;
        temp=front;
        front=front->next;
        printf("\n %d deleted ",temp->data);
        free(temp);
    }
}
int display()
{
    struct node *temp;
    temp=front;
    printf("\n");
    while(temp!=NULL)
    {
        printf("%d\t ",temp->data);
        temp=temp->next;
    }
}