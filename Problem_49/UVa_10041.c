//Vito's family

#include <stdio.h>

int main()
{
    int n;
    int r;
    scanf("%d",&n);
    if(n == 0)
    {
        return 0;
    }
    
    for(int i = 0; i < n; i++)
    {
        //輸入
        scanf("%d",&r);
        int s[r];
        int sum = 0;
        for(int j = 0; j < r; j++)
        {
            scanf("%d",&s[j]);
        }
        
        //排序
        for(int j = 0; j < r-1; j++)
        {
            for(int k = 0; k < r-1-j; k++)
            {
                if(s[k] > s[k+1])
                {
                    int tmp = s[k];
                    s[k] = s[k+1];
                    s[k+1] = tmp;
                }
            }
        }
        
        //找中位數
        int mid = s[r/2];
        
        //計算距離
        for(int j = 0; j < r; j++)
        {
            if(mid - s[j] >= 0)
            {
                sum += mid - s[j];
            }
            else
            {
                sum += s[j] - mid;
            }
        }
        
        printf("%d\n",sum);
    }
    return 0;
}