#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int data;
    struct node *link;
};
struct node *temp,*next,*head=NULL;
struct node *create (struct node *);
int display(struct node *);
struct node *insert_first(struct node *);
struct node *insert_last(struct node *);
struct node *insert(struct node *);
struct node *del_first(struct node  *);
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
        printf("3.insert_first\n");
        printf("4.insert_last\n");
        printf("5.insert any location\n");
        printf("6.del_first\n");
        printf("7.del_last\n");
        printf("8.delete any location\n");
        printf("9.search\n");
        printf("10.reverse\n");
        printf("11.exit\n");

        printf("enter your choice:");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:printf("enter the data");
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
            case 9:printf("enter a no to be search:");
                    scanf("%d",&sno);
                    if(search(head,sno)==1)
                    {
                        printf("sucessfuly search:");    
                    }
                    else
                    {
                        printf("failed");
                    }
                    break;
            case 10:head=rev(head);
                    break;
         }
    }while(ch!=11);
}
struct node *create(struct node *h)
{
    temp=(struct node *)malloc(sizeof(struct node));
    temp->link=NULL;
    printf("enter a data");
    scanf("%d",&temp->data);
    if(h==NULL)
    {
        h=temp;
    }
    else
    {
        next=h;
        while(next->link!=NULL)
        {
           next=next->link;
        }
         next->link=temp;

    }
    return(h);

}
int display(struct node *h)
{
    next=h;
    while(next!=NULL)
    {
        printf("\t %d",next->data);
        next=next->link;
    }
}
struct node *insert_first(struct node *h)
{
  
    temp=(struct node *)malloc(sizeof(struct node ));
    temp->link=NULL;
    printf("enter data:");
    scanf("%d",&temp->data);
    temp->link=h;
    h=temp;
    return(h);
}
struct node *insert_last(struct node *h)
{
    next=h;
    temp=(struct node *)malloc(sizeof(struct node ));
    temp->link=NULL;
    printf("enter data");
    scanf("%d",&temp->data);
    while(next->link!=NULL)
    {
        next=next->link;
    }
    next->link=temp;
    return(h);
}
struct node *insert(struct node *h)
{
    int p;
    struct node *prev;
    printf("enter location");
    scanf("%d",&p);
    temp=(struct node *)malloc(sizeof(struct node ));
    temp->link=NULL;
    printf("enter the data");
    scanf("%d",&temp->data);

    if(p==1)
    {
        temp->link=h;
        h=temp;
    }
    else
    {
        next=h;
        while(p>1)
        {
            prev=next;
            next=next->link;
            p--;
        }
        prev->link=temp;
        temp->link=next;
    }
    return(h);
}
struct node *del_first(struct node *h)
{
    next=h;
    h=h->link;
    next->link=NULL;
    free(next);
    return(h);
}
struct node *del_last(struct node *h)
{
    next=h;
    struct node *prev;
    while (next->link!=NULL)
    {
      prev=next;
      next=next->link;
    }
    prev->link=NULL;
    free(next);    
}
struct node *delete(struct node *h)
{
    int p;
    struct node *prev;
    printf("enter location:");
    scanf("%d",&p);
    if(p==1)
    {
        next=h;
        h=h->link;
        next->link=NULL;
        free(next);
    }
    else
    {
        next=h;
        while(p>1)
        {
            prev=next;
            next=next->link;
            p--;
       }
       prev->link=next->link;
       free(next);
    }
}
int search(struct node *h,int sno)
{
    next=h;
    while(next->link!=NULL)
    {

        if(next->data==sno)
            return 1;
        next=next->link;
    }
    return -1;
}
struct node *rev(struct node *h)
{
    struct node *prev,*next,*cur=h;
    prev=next=NULL;
    while(cur!=NULL)
    {
       next=cur->link;
       cur->link=prev;
       prev=cur;
       cur=next;
    }
    return(prev);
}