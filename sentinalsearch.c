#include<stdio.h>
#include<stdlib.h>
int arr[100];
void accept(int arr[],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("enter arr");
        scanf("%d",&arr[i]);
    }
}
void display(int arr[],int n)
{
    int i;
    printf("\n");
    printf("array element\n");
    for(i=0;i<n;i++)
    {
        printf("%d",arr[i]);
    }
    printf("\n");
}
int sentinal(int arr[],int n,int key)
{
    int last=arr[n-1];
    arr[n-1]=key;
    int i=0;
    while(arr[i]!=key)
    {
        i++;
    }
    arr[n-1]=last;
    if(i<n-1 || arr[n-1]==key)
    {
        return i;

    }
    else
    {
        return -1;
    }
}
int main()
{
    int n,key,pos;
    printf("enter total no of elements:");
    scanf("%d",&n);

    accept(arr,n);
    display(arr,n);
    printf("enter key to search:");
    scanf("%d",&key);
    pos=sentinal(arr,n,key);

    if(pos!=-1)
    {
        printf("%d found at position %d",key,pos+1);
    }
    else
    {
        printf("%d not found ");

    }
    return 0;
}