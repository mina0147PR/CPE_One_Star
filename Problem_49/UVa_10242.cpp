#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main()
{
    cout << fixed << setprecision(3);
    double x1,y1, x2,y2, x3,y3, x4,y4;
    double sum_x,sum_y;
    double x,y;
    
    while(cin>> x1>>y1 >> x2>>y2 >> x3>>y3 >> x4>>y4)
    {
        if(x1 == x2 && y1 == y2)
        {
            sum_x = x3 + x4;
            sum_y = y3 + y4;
            y = sum_y - y1;
            x = sum_x - x1;
        }
        else if(x1 == x3 && y1 == y3)
        {
            sum_x = x2 + x4;
            sum_y = y2 + y4;
            x = sum_x - x1;
            y = sum_y - y1;
        }
        else if(x1 == x4 && y1 == y4)
        {
            sum_x = x2 + x3;
            sum_y = y2 + y3;
            x = sum_x - x1;
            y = sum_y - y1;
        }
        else if(x2 == x3 && y2 == y3)
        {
            sum_x = x1 + x4;
            sum_y = y1 + y4;
            x = sum_x - x2;
            y = sum_y - y2;
        }
        else if(x2 == x4 && y2 == y4)
        {
            sum_x = x1 + x3;
            sum_y = y1 + y3;
            x = sum_x-x2;
            y = sum_y-y2;
        }
        else if(x3 == x4 && y3 == y4)
        {
            sum_x = x1 + x2;
            sum_y = y1 + y2;
            x = sum_x-x3;
            y = sum_y-y3;
        }
        
        cout << x << " " << y <<"\n";
    }
    
    return 0;
}