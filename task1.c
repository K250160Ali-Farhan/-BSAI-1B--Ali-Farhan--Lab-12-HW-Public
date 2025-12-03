#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    printf("Enter number of elements:");
    scanf("%d",&n);
    int *arr=(int*)calloc(n,sizeof(int));
    for(int i=0;i<n;i++)
    {
        printf("\nEnter element %d:",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("\nEnter element %d = %d",i+1,arr[i]);
    }
    free(arr);
    return 0;

}