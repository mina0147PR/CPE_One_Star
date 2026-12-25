#include <stdio.h>

int count(int n);

int main()
{
    int total;
    int n;
    scanf("%d",&total);
    for(int i = 0; i < total; i++)
    {
        scanf("%d",&n);
        
        //10轉2
        int c = count(n);
        printf("%d ",c);
        
        //16轉2
        int he = 0;
        while(n != 0)
        {
            he = he*16 + n%10;
            n /= 10;
        }
        
        c = count(he);
        printf("%d\n",c);
    }

    return 0;
}

int count(int decimal)
{
    int binary[100] = {0};
    int c = 0;
    for(int j = 0; decimal > 0; j++)
    {
        binary[j] = decimal%2;
        decimal = decimal/2;
        if(binary[j] == 1)
        {
            c++;
        }
    }
    return c;
}
