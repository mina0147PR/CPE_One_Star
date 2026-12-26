#include <stdio.h>
int main()
{
    char word;
    int count = 0;
    while (scanf("%c",&word) != EOF)
    {
        if (word == '"')
        {
            if(count == 0)
            {
                printf("``");
            }
            else
            {
                printf("''");
            }
            count++;
            if (count == 2)
            {
                count = 0;
            }
        }else
        {
            printf("%c",word);
        }
    }
    
    return 0;
}