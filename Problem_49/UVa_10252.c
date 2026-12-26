#include <stdio.h>
int main()
{
    //輸入
    char word1[1010];
    char word2[1010];
    while(scanf("%s %s",&word1, &word2) == 2)
    {
        int n = 0;
        //偵測
        for (int i = 'a'; i <= 'z'; i++)
        {
            for (int a = 0; word1[a] != '\0'; a++)
            {
                for (int b = 0; word2[b] != '\0'; b++)
                {
                    if(i == word1[a] && i == word2[b])
                    {
                        putchar(i);
                        word2[b] = '#';         //標記為已使用，不再重複配對
                        break;
                    }
                }
            }
        }
        printf("\n");
    } 
    
    return 0;
}