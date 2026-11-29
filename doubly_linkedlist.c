#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *rlink;
    struct node *llink;
};
struct node *temp,*next,*head=NULL;
struct node *create(struct node *);
int display(struct node *);
struct node *insert_first(struct node *);
struct node *insert_last(struct node *);
struct node *insert(struct node *);
struct node *del_first(struct node *);
struct node *del_last(struct node *);
struct node *delete(struct node *);
int search(struct node *,int sno);
struct node *rev(struct node *);

void main()
{
    int ch,sno;
    do
    {
        printf("\n menu \n");
        printf("1.create\n");
        printf("2.display\n");
        printf("3.insert first\n");
        printf("4.insert last\n");
        printf("5.insert any position\n");
        printf("6.delete first\n");
        printf("7.delete last \n");
        printf("8.delete any position\n");
        printf("9.search\n");
        printf("10.reverse\n");
        printf("11.exit");
        printf("enter your choice:\n");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:printf("enter a no :\n");
                head=create(head);
                break;
            case 2:display(head);
                break;
            case 3:head=insert_first(head);
                break;
            case 4:insert_last(head);
                break;
            case 5:head=insert(head);
                break;
            case 6:head=del_first(head);
                break;
            case 7:del_last(head);
                break;
            case 8:head=delete(head);
                break;
            case 9:printf("enter a no:\n");
                    scanf("%d",&sno);
                    if(search(head,sno)==1)
                    {
                        printf("search succesfull");
                    }
                    else
                    {
                        printf("search fail");
                    }
                    break;
            case 10:head=rev(head);
                    break;

        }   
    }while(ch!=11); 
}
struct node *create(struct node *h)
{
    temp=(struct node *)malloc(sizeof(struct node *));
    temp->rlink=NULL;
    temp->llink=NULL;
    printf("enter data:");
    scanf("%d",&temp->data);
    if(h==NULL)
    {
        h=temp;

    }
    else
    {
        next=h;
        while(next->rlink=NULL)
        {
            next=next->rlink;
        }
        next->rlink=temp;
        temp->llink=next;
    }
    return(h);
}
int display(struct node *h)
{
    next=h;
    while (next->rlink!=NULL)
    {
        printf("\t %d",next->data);
        next=next->rlink;
    }
}
struct node *insert_first(struct node *h)
{
    next=h;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->rlink=NULL;
    temp->llink=NULL;
    printf("enter the data:");
    scanf("%d",&temp->data);
    temp->rlink=h;
    h->llink=temp;
    h=temp;
    return(h);
}
struct node *insert_last(struct node *h)
{
    
}