#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node *next;
}*top;
void init();
void push();
void pop();
int isempty();
int isfull();
int display();
void peek();
void main()
{
    int ch,x;
    init();
    do
    {
        printf("\nmenu\n1.pupsh\n2.pop\n3.display\n4.peek\n5.exit\n");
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
    top=NULL;

}
void push()
{
    int ele;
    struct node *newnode;
    newnode=(struct node *)malloc(sizeof(struct node));
    printf("enter data\n");
    scanf("%d",&ele);

    newnode->data=ele;
    newnode->next=NULL;
    if(top==NULL)
    {
        top=newnode;
    }
    else
    {
        newnode->next=top;
        top=newnode;
    }
    printf("added succesfully");
}
void pop()
{
    struct node *temp;
    if(isempty()==1)
    {
        printf("\nstack is empty pop operation is not possible:");
        
    }
    else
    {
        temp=top;
        top=top->next;
        temp->next=NULL;
        printf("popped element is %d",temp->data);
        free(temp);
    }
}
int isempty()
{
    if(top==NULL)
    {
        return (1);
    }
    else
    {
        return (0);
    }
}
int display()
{
    struct node *temp;
    if(isempty()==1)
    {
        printf("\n cannot display because stackm is empty:");
   }
   else
   {
    printf("stack elements aree\n:");
    for(temp=top;temp!=NULL;temp=temp->next)
    {
        printf("|%d|",temp->data);
    }
  }
   
}
void peek()
{
    if(isempty()==1)
    {
        printf("strck is empty peek not possible:");

    }
    else
    {
        printf("\n peek data elements is %d",top->data);
    }
}