#include <iostream>
#include <string>
using namespace std;

int main()
{
    string n;
    while(cin >> n)
    {
        int max = 0;
        int sum = 0;
        for(int i = 0; i < n.length(); i++)
        {
            int val = -1;
            if(n[i] >= '0' && n[i] <= '9')
            {
                val = n[i] - '0';
            }
            else if(n[i] >= 'A' && n[i] <= 'Z')
            {
                val = n[i] - 'A' + 10;
            }
            else if(n[i] >= 'a' && n[i] <= 'z')
            {
                val = n[i] - 'a' + 36;
            }
            else
            {
                continue;       //過濾正負號
            }
            
            sum += val;
            if(max < val)
            {
                max = val;
            }
        }
        
        int r = max+1;
        if(r < 2)
        {
            r = 2;
        }
        
        bool found = false;
        while(r <= 62 && found == false)
        {
            if(sum%(r-1) == 0)
            {
                cout << r << endl;
                found = true;
                break;
            }
            else{
                r++;
            }
        }
        
        if(!found)
        {
            cout << "such number is impossible!\n";
        }
    }
    
    return 0;
}