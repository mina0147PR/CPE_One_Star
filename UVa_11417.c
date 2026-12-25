//GCD
//遞迴版

#include <stdio.h>
int GCD(int i, int j)
{
    if (j == 0)
    {
        return i;
    }
    return GCD(j, i%j);
}

int main(){
    long long int G;
    int n;
    while (scanf("%d",&n) != EOF && n != 0)
    {
        G = 0;
        for(int i = 1; i < n; i++)
        {
            for(int j = i + 1; j <= n; j++)     
            {
            G += GCD(i,j);  
            }    
        }
        printf("%lld\n",G);
    }
   
    return 0;
}