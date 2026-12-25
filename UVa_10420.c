#include <stdio.h>
#include <stdlib.h>     //使用qsort
#include <string.h>     //使用strcmp

//qsort專用
int cmp(const void * a, const void * b)
{
    return strcmp((const char *)a, (const char *)b);
}

int main()
{
    int n;
    char line[100];
    char country[2000][100];
    
    scanf("%d\n",&n);
    for(int i = 0; i < n; i++)
    {
        //輸入 指讀取國家
        fgets(line, sizeof(line), stdin);
        sscanf(line, "%s", country[i]);
    }
    
    qsort(country, n, sizeof(country[0]), cmp);
    
    int count = 1;
    for(int i = 0; i < n; i++)
    {
        if(i-1 < n && strcmp(country[i] , country[i+1]) == 0)
        {
            count++;
        }
        else
        {
            printf("%s %d\n", country[i], count);
            count = 1;
        }
    }

    return 0;
}