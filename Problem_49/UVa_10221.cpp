#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>  //取小數點6位數
using namespace std;

int main()
{
    double s,a;
    string letter;
    const int earth_r = 6440;
    const double pi = acos(-1.0);   //設pi
    
    while(cin >> s >> a >> letter)
    {
        //換算
        if(letter == "min")
        {
            a /= 60.0;
        }
        a = fmod(a, 360.0);
        if (a < 0) a += 360.0;
        if(a > 180.0)   //換成小一點的角度
        {
            a = 360.0 - a;
        }
        
        //計算  
        double rad = a * (pi/180.0);
        //弦長 = 2r*sin(rad/2)
        double dis = 2.0 * (earth_r + s) * sin(rad/2.0);
        //弧長
        double arc = (earth_r + s) * rad;
        
        if (abs(arc) < 1e-9) arc = 0.0;
        if (abs(dis) < 1e-9) dis = 0.0;
        
        //輸出
        cout << fixed << setprecision(6);   //固定輸出小數點後六位數
        cout << arc << " " << dis << endl;
    }
    
    return 0;
}