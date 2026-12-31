#include <stdio.h>
int main()
{
    int n, i, j, flag = 0;
    scanf("%d", &n);
    int a[n];
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                flag = 1;
                break;
            }
        }
        if(flag == 1)
            break;
    }
    if(flag == 1)
        printf("true");
    else
        printf("false");
    return 0;
}