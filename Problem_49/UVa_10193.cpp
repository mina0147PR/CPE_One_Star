#include <iostream>
#include <string>
#include <numeric>  //用gcd
using namespace std;

int main()
{
    int total;
    string s1,s2;
    int l;
    
    cin >> total;
    for(int i = 1; i <= total; i++)
    {
        bool found = false;
        cin >> s1 >> s2;
        long long int dec1 = 0;
        long long int dec2 = 0;
        
        //算s1 s2的十進位
        for(int j = 0; j < s1.length(); j++)
        {
            dec1 = dec1*2 + (s1[j] - '0');
        }
        for(int j = 0; j < s2.length(); j++)
        {
            dec2 = dec2*2 + (s2[j] - '0');
        }
        
        //可整除s1 s2的數
        if(gcd(dec1,dec2) > 1 && dec1 > 0 && dec2 > 0)  //gcd沒排除0
        {
            found = true;
        }
        
        //輸出
        if(found)
        {
            cout << "Pair #" << i << ": All you need is love!" << endl;
        }
        else
        {
            cout << "Pair #" << i << ": Love is not all you need!" << endl;
        }
    }
    
    return 0;
}