#include <iostream>
using namespace std;

int operate(long long int n)
{
    int count;
    if(n==1)
    {
        return 1;
    }
    if(n%2 == 1)
    {
        return 1 + operate(3*n+1);
    }
    else
    {
        return 1 + operate(n/2);
    }
}

int main()
{
    long long int a,b;
    while(cin >> a >> b)
    {
        long long int max, min;
        int max_length = 0;
        
        if(a > b)
        {
            max = a;
            min = b;
        }
        else
        {
            max = b;
            min = a;
        }
        
        for(int i = min; i <= max; i++)
        {
            int length = operate(i);
            if(max_length < length)
            {
                max_length = length;
            }
        }
        cout << a << " " << b << " " << max_length << endl;
    }
    
    return 0;
}
