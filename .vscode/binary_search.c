#include<stdio.h>
#include<stdbool.h>
bool binarysearch(int arr[],int key,int n)
{
    int left=0;
    int right=n-1;
    while(left<=right)
    {
        int mid=(left+right)/2;
        if(key==arr[mid])
        {
            return true;
        }
        if(key<arr[mid])
        {
            right=mid-1;
        }
        else
        {
            left=mid+1;
        }
    }
    return false;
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
    int key;
    scanf("%d",&key);
    if(binarysearch(arr, key, n))
    {
        printf("Found");
    }
    else
    {
        printf("Not Found");
    }
}