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
int insertion(int arr[],int n)
{
    int i,j,temp;
    for(i=0;i<n;i++)
    {
        temp=arr[i];
        for(j=i-1;j>=0;j--)
        {
            if(arr[j]>temp)
            {
                arr[j+1]=arr[j];

            }
            else{
                break;
            }
        }
        arr[j+1]=temp;
    }
}
int main()
{
    int n;
    printf("enter tottell no of elemnets");
    scanf("%d",&n);

    accept(arr,n);
    printf("array ia :");
    display(arr,n);

    printf("insertion sorted array is :");
    insertion(arr,n);
    display(arr,n);
    return 0;
}