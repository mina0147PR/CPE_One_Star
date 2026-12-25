#include <stdio.h>
#include <ctype.h>

int main()
{
    int n;
    char input[10000];
    int apppear[26] = {0};
    
    scanf("%d", &n);
    getchar();
    
    for(int i = 0; i < n; i++)
    {
        //輸入
        fgets(input, sizeof(input),stdin);
        for(int j = 0; input[j] != '\0'; j++)
        {
            //算有幾個
            if(isalpha((unsigned char)input[j]))
            {
                input[j] = toupper((unsigned char)input[j]);
                apppear[input[j] - 'A']++;
            }
        }
        
    }
    //輸出
    //照出現次數排
    //照大小排
    int max = 0;
    for(int j = 0; j < 26; j++)
    {
        if(apppear[j] > max)
        {
            max = apppear[j];
        }
    }
    for(int k = max; k > 0; k--)
    {
        for(int j = 0; j < 26; j++)
        {
            if(apppear[j] == k)
            {
                printf("%c %d\n", j + 'A', k);
            }
        }
    }

    return 0;
}
