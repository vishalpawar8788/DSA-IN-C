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
int linear(int arr[],int n,int key)
{
    int i;
    for(i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            return 1;
        }
        return -1;
    }
}
int main()
{
    int n,key,pos;
    printf("enter totel no of elemenst:");
    scanf("%d",&n);
    accept(arr,n);
    display(arr,n);
    printf("enter element to search:");
    scanf("%d",&key);

    pos=linear(arr,n,key);
    if(pos!=1)
    {
        printf("%d found at position %d \n",key,pos+1);
    }
    else{
        printf("%d not found ",key);
    }
    return 0;
}