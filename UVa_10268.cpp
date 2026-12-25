#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x;
    string line;
    while (cin >> x) {
        getline(cin, line); // 吃掉 x 後面的換行
        getline(cin, line);
        while (line.empty() && cin.peek() != EOF) {
            getline(cin, line);
        }

        stringstream ss(line);
        vector<long long> a;
        long long c;
        while (ss >> c) {
            a.push_back(c);
        }

        int n = static_cast<int>(a.size()) - 1;
        long long ans = 0;
        long long xp = 1; // x^0
        for (int i = n - 1; i >= 0; --i) {
            ans += a[i] * (n - i) * xp;
            xp *= x;
        }
        cout << ans << '\n';
    }
    return 0;
}
