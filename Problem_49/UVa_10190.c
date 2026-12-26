#include <stdio.h>
long long int number[100] = {0};
long long int n,m,k;


long long int operation(long long int n)
{
    number[0] = n;
    while(n != 0)
    {
        
        if(n%m == 0)
        {
            n /= m;
            number[k] = n;
            k++;
            
            if (n == 1)
            {
                return 1;
            }
        }
        else
        {
            return 0;
        }
    }
    printf("test");
    return 0;
}


int main()
{
    
    while (scanf("%lld %lld",&n ,&m) == 2)
    {
        k = 1;
        
        //測資的m可能等於0，m==1會變無窮迴圈
        //題目規定陣列長度>=2
        if(m < 2 || n < 2)
        {
            printf("Boring!\n");
        }
        else if(operation(n) == 1)
        {
            for(int i = 0; i < k; i++)
            {
                if(i == 0)
                {
                   printf("%lld",number[i]);  
                }
                else
                {
                    printf(" %lld",number[i]);
                }
            }
            printf("\n");
        }
        else
        {
            printf("Boring!\n");
        }
    }
    
    return 0;
}