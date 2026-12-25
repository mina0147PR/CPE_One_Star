#include <iostream>
#include <string>
#include <map>
#include <iomanip>
using namespace std;

int main()
{
    int total;
    cin >> total;
    string name;
    getline(cin,name);  //過濾\n
    getline(cin,name);  //過濾空行
    cout << fixed << setprecision(4);   //輸出小數點後四位
    
    for(int i = 0; i < total; i++)
    {
        map<string,int>counts;
        int sum = 0;
        
        if(i > 0)
        {
            cout << "\n";
        }
        
        while(getline(cin,name))
        {
            if(!name.empty() && name.back() == '\r')    //清除getline留下的\r
            {
                name.pop_back();
            }
            if(name.empty())
            {
                break;
            }
            
            counts[name]++;
            sum++;
        }
        
        for(const auto&[name,count]:counts)
        {
            cout << name << " " << count*100.0/sum << "\n";
        }
    }
    
    return 0;
}