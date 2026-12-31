#include<stdio.h>
void merge(int arr[],int left,int mid,int right)
{
    int temp[50];
    int i=left;
    int j=mid+1;
    int k=0;
    while(i<=mid && j<=right)
    {
        if(arr[i]<=arr[j])
        {
            temp[k]=arr[i];
            k++;i++;
        }
        else
        {
            temp[k]=arr[j];
            k++;j++;
        }
    }    
    while(i<=mid)
    {
        temp[k]=arr[i];
        i++;k++;
    }
    while(j<=right)
    {
        temp[k]=arr[j];
        j++;k++;
    }
    int m=0;
    for(int i=left;i<=right;i++)
    {
        arr[i]=temp[m];
        m++;
    }
}
    void mergesort(int arr[],int left,int right)
    {
        if(left < right)
        {
            int mid=(left+right)/2;
            mergesort(arr,left,mid);
            mergesort(arr,mid+1,right);
            merge(arr,left,mid,right);
        }
    }
    int main()
    {
        int n;
        scanf("%d",&n);
        int arr[n];
        for(int i=0;i<n;i++)
        {
            scanf("%d",&arr[i]);
        }
        mergesort(arr,0,n-1);
        for(int i=0;i<n;i++)
        {
            printf("%d ",arr[i]);
        }
    }
