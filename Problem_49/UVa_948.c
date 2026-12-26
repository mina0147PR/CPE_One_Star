#include <stdio.h>

int main()
{
    //輸入
    int n;
    long long int fibonacci[100];
    
    scanf("%d",&n);
    long long int integer[n];
    for(int i = 0; i < n; i++)
    {
        scanf("%lld",&integer[i]);
    }
    
    //費氏數列
    fibonacci[0] = 1;
    fibonacci[1] = 2;
    int f;
    for(f = 1; fibonacci[f] <= 1000000000; f++)
    {
        fibonacci[f+1] = fibonacci[f] + fibonacci[f-1];
    }
    
    
    //計算
    for(int i = 0; i < n; i++)
    {
        int tmp_integer = integer[i];
        int fibonaccimal[100] = {0};
        int start = 0;
        int start_at;
        printf("%d = ",integer[i]);
        
        for(int j = f-1; j >= 0; j--)
        {
            if(tmp_integer - fibonacci[j] >= 0)
            {
                tmp_integer -= fibonacci[j];
                fibonaccimal[j] = 1;
                if(start == 0)
                {
                    start = 1;
                    start_at = j;
                }
            }
            else
            {
                fibonaccimal[j] = 0;
            }
        }
        for(int j = start_at; j >= 0; j--)
        {
            printf("%d",fibonaccimal[j]);
        }
        printf(" (fib)\n");
    }
    
    return 0;
}