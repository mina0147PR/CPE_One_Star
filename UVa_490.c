#include <stdio.h>
#include <string.h>

int main()
{
    char word[105][105];
    int n = 0;
    int max_len = 0;

    //輸入
    while(fgets(word[n], sizeof(word[n]), stdin) != NULL)    //讀取整串 包括空白鍵和換行
    {
        int len = strlen(word[n]);      //strlen看陣列長度
        
        while(len > 0 && (word[n][len-1] == '\n' || word[n][len-1] == '\r'))    //'\r'換行的另外一種形式
        {
            word[n][len-1] = '\0';
            len--;
        }
        
        if(len > max_len)
        {
            max_len = len;
        }
        n++;
    }
    
    //輸出
    for(int i = 0; i < max_len; i++)   //第幾個字
    {
        for(int j = n-1; j >= 0; j--)  //哪一行 從後面讀回來
        {
            if(i < strlen(word[j]))
            {
                printf("%c",word[j][i]);
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    
    return 0;
}