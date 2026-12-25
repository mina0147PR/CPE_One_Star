#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    long long int num;
    string bangla[10] = {"","shata","hajar","lakh","kuti","shata","hajar","lakh","kuti"};
    int count = 0;
    
    while(cin >> num)
    {
        long long int n = num;
        int covert[10] = {0};
        int end;
        count++;
        
        cout <<setw(4) << count << ".";
        
        if (num == 0)
        {
            cout << " 0" << endl;
            continue;
        }
        
        for(int i = 0; n > 0; i++)
        {
            covert[i*4] = n%100;
            n /= 100;
            if(n == 0)
            {
                end = i*4;
                break;
            }
            covert[i*4 + 1] = n%10;
            n /= 10;
            if(n == 0)
            {
                end = i*4 + 1;
                break;
            }
            covert[i*4 + 2] = n%100;
            n /= 100;
            if(n == 0)
            {
                end = i*4 +2;
                break;
            }
            covert[i*4 + 3] = n%100;
            n /= 100;
            if(n == 0)
            {
                end = i*4 + 3;
                break;
            }
        }
        
        //輸出
        for(int i = end; i > 0; i--)
        {
            if(covert[i] != 0)
            {
                cout << " " << covert[i] << " " << bangla[i];
            }
            else if(i == 4)
            {
                cout << " " << bangla[i];
            }
        }
        if(covert[0] != 0)
        {
            cout << " " << covert[0];
        }
        cout << endl;
    }
    
    return 0;
}