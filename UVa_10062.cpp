#include <iostream>
#include <string>
using namespace std;

int main()
{
    string text;
    while(getline(cin,text))
    {
        if(!text.empty() && text.back() == '\r')
        {
            text.pop_back();
        }
        
        int count[128] = {0};
        int max = 0;
        for(int i = 0; i < text.length(); i++)
        {
            count[text[i]]++;
            if(max < count[text[i]])
            {
                max = count[text[i]];
            }
        }
        
        for(int k = 1; k <= max; k++)
        {
            for(int i = 127; i >= 32; i--)
            {
                if(count[i] == k)
                {
                    cout << i << " " << k << endl;
                }
            }
        }
        
        cout << endl;
    }
    
    return 0;
}