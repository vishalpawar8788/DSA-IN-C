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
int merge(int arr[],int i1,int j1,int i2,int j2)
{
    int temp[50];
    int i,j,k;
    i=i1;
    j=i2;
    k=0;
    while(i<=j1&&j<=j2)
    {
        if(arr[i]<arr[j])
        {
            temp[k++]=arr[i++];
        }
        else{
            temp[k++]=arr[j++];
        }
    }
    while(i<=j1)
    {
        temp[k++]=arr[i++];
    }
    while(j<=j2)
    {
        temp[k++]=arr[j++];
    }
    for(i=i1,j=0;i<=j2;i++,j++)
    {
        arr[i]=temp[j];
    }

}
void mergesort(int arr[],int i,int j)
{
    int mid;
    if(i<j)
    {
        mid=(i+j)/2;
        mergesort(arr,i,mid);
        mergesort(arr,mid+1,j);
        merge(arr,i,mid,mid+1,j);
    }
}int main()
{
    int n;
    printf("enter tottell no of elemnets");
    scanf("%d",&n);

    accept(arr,n);
    printf("array ia :");
    display(arr,n);

    printf("insertion sorted array is :");
    mergesort(arr,0,n-1);
    display(arr,n);
    return 0;
}
