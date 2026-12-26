#include <iostream>
#include <string>
using namespace std;

int main() {
    // 2011 年各月份對應的星期一日期（索引 1~12）
    int doom[13] = {0, 10, 21, 7, 4, 9, 6, 11, 8, 5, 10, 7, 12};
    string week[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    int T, m, d;
    cin >> T;
    while (T--) {
        cin >> m >> d;
        // 加上 35 確保取餘數時不會出現負數
        int ans = (d - doom[m] + 35) % 7;
        cout << week[ans] << "\n";
    }
    return 0;
}
ㄋ