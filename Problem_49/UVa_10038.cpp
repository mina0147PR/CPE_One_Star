//Jolly Jumpers

#include <stdio.h>
int main()
{
    int n;
    int integer[3000] = {0};
    int jolly;
    int diff;
    while(scanf("%d",&n) != EOF && n != 0)
    {
        if(n == 1){
            jolly = 1;
        }
        
        int used[n];
        jolly = 1;          //預設jolly為true
        
        //輸入
        for(int i = 0; i < n; i++)
        {
            scanf("%d",&integer[i]);
            used[i] = 0;
        }
        
        //計算
        for(int j = 0; j < n-1; j++)
        {
            diff = integer[j] - integer[j + 1];
            if(diff < 0)
            {
                diff = - diff;
            }
            if(diff == 0 || diff >= n)
            {
                jolly = 0;
                break;
            }
            
            if(used[diff] == 0)
            {
                used[diff] = 1;
            }
            else
            {
                jolly = 0;
                break;
            }
            
        }
        
        //輸出
        if(jolly == 1)
        {
            printf("Jolly\n");
        }
        else
        {
            printf("Not jolly\n");
        }
        
    }
    
    return 0;
}
