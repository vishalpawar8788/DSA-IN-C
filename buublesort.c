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
int buuble(int arr[],int n)
{
    int i,j;
    int temp;
    for(i=n-1;i>0;i--)
    {
        for(j=0;j<i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
int main()
{
    int n;
    printf("enter total no of elements:");
    scanf("%d",&n);

    accept(arr,n);
    printf("array ia :");
    display(arr,n);

    printf("sorted array is :");
    buuble(arr,n);
    display(arr,n);
    return 0;
}