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
int binary(int arr[],int n,int key)
{

    int lb=0;
    int ub=n-1;
    int mid;
    while(lb<=ub)
    {
        mid=(lb+ub)/2;
        if(arr[mid]==key)
        {
            return mid;
        }
        else if(key<arr[mid])
        {
            lb=mid-1;

        }
        else{

            lb=mid+1;
        }
    }
    return -1;
}
int main()
{
    int n,key,pos;
    printf("enter the no of elements:");
    scanf("%d",&n);

    accept(arr,n);
    display(arr,n);

    printf("enter key to be search:");
    scanf("%d",&key);

    pos=binary(arr,n,key);

    if(pos!=-1)
    {
        printf("%d found at positiion %d\n",key,pos+1);

    }
    else{
        printf("%d not found");
    }
    return 0;
}gi 