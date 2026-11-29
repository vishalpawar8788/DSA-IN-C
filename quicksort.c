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
int partition(int arr[],int l,int u)
{
    int pivot,i,j,temp;
    pivot=arr[l];
    i=l+1;
    j=u;

    do
    {
        while(arr[i]<pivot && i<=u)
        {
            i++;
        }
        while (arr[j]>pivot)
        {
            j--;
        }
        if(i<j)
        {
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
        
    }while(i<j);
    arr[l]=arr[j];
    arr[j]=pivot;
    return (j);
}

int quicksort(int arr[],int l,int u)
{
    int j;
    if(l<u)
    {
        j=partition(arr,l,u);
        quicksort(arr,l,j-1);
        quicksort(arr,j+1,u);
    }
}
int main(int l,int u)
{
    int n;
    printf("enter the total no of array:");
    scanf("%d",&n);
    accept(arr,n);

    printf("array is :");
    display(arr,n);

    printf("sorted array is ");
    quicksort(arr,0,n-1);
    display(arr,n);
    return 0;
}