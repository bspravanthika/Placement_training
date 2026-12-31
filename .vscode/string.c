#include <stdio.h>
#include <string.h>

int main()
{
    char haystack[10001], needle[10001];
    int i, j, found = -1;

    scanf("%s", haystack);
    scanf("%s", needle);

    for(i = 0; haystack[i] != '\0'; i++)
    {
        for(j = 0; needle[j] != '\0'; j++)
        {
            if(haystack[i + j] != needle[j])
                break;
        }

        if(needle[j] == '\0')
        {
            found = i;
            break;
        }
    }

    printf("%d", found);

    return 0;
}
