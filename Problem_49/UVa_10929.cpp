//因為輸入太長，所以要用陣列
#include <stdio.h>
#include <string.h>

int main()
{
    char integer[1005] = {0};
    
    while(scanf("%s",integer) != EOF && strcmp(integer,"0") != 0)
    {
        int len = strlen(integer);
        
        //11倍數 奇數位和-偶數位和=11倍數
        int odd_sum = 0;
        int even_sum = 0;
        
        for(int i = 0; i<len; i++)
        {
            int num = integer[i] - '0';     //轉成數字
            
            if(i%2 == 0)
            {
                even_sum += num;
            }
            else
            {
                odd_sum += num;
            }
        }
        
        if((even_sum - odd_sum) %11 == 0)
        {
            printf("%s is a multiple of 11.\n", integer);
        }
        else
        {
            printf("%s is not a multiple of 11.\n", integer);
        }
    }
    
    return 0;
}