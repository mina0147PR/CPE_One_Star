//Hartals

#include <stdio.h>

int main()
{
    //輸入
    int test_case;
    int n,p;
    scanf("%d",&test_case);
    for(int i = 0; i < test_case; i++)
    {
        scanf("%d %d",&n, &p);
        int h[p];
        int count = 0;
        for(int j = 0; j < p; j++)
        {
            scanf("%d",&h[j]);
        }
        
        //假日
        int not_work[n+1];
        for(int k = 1; k <= n; k ++)
        {
            not_work[k] = 0;
            if(k%7 == 0 || k%7 == 6)
            {
                not_work[k] = 1;
            }
        }
        
        //罷工
        for(int j = 0; j < p; j++)  //政黨
        {
            
            for(int k = 0; k <= n; k += h[j])
            {
                if(k != 0 && not_work[k] == 0)
                {
                    not_work[k] = 1;
                    count++;
                }
            }
        }
        printf("%d\n",count);
        
    }
    
    return 0;
}