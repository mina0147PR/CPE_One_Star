#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main ()
{
    int total;
    
    while(cin >> total)
    {
        vector<int>num(total);
        for(int i = 0; i < total; i++)
        {
            cin >> num[i];
        }
        
        //排序
        sort(num.begin(),num.end());
        /*
        for(int j = 1; j < total ; j++)
        {
           for(int i = j; i < total; i++)
            {
                if(num[i] < num[i-1])
                {
                    int tmp = num[i];
                    num[i] = num[i-1];
                    num[i-1] = tmp;
                }
            }
        }
        */
        
        //輸出
        int count = 0;
        int idx = total/2;
        if(total%2 == 0)
        {
            for(int i = 0; i < total; i++)
            {
                if(num[i] == num[idx] || num[i] == num[idx-1])
                {
                    count++;
                }
            }

            cout << num[idx-1] << " " << count << " " << num[idx] - num[idx-1] + 1 << endl;
        }
        else
        {
            for(int i = 0; i < total; i++)
            {
                if(num[i] == num[idx])
                {
                    count++;
                }
            }
            cout << num[idx] << " " << count << " 1\n";
        }
    }
    return 0;
}