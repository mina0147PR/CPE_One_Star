#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    while (cin >> n >> m) {
        cout << n << ' ' << m << '\n';
        if (n == 0 && m == 0) break;

        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        sort(a.begin(), a.end(), [m](int x, int y) {
            int rx = x % m, ry = y % m;
            if (rx != ry) return rx < ry;

            bool ox = (x % 2 != 0);
            bool oy = (y % 2 != 0);
            if (ox != oy) return ox;          // 奇數在前
            if (ox && oy) return x > y;        // 兩奇數：大的在前
            return x < y;                      // 兩偶數：小的在前
        });

        for (int x : a) cout << x << '\n';
    }
    return 0;
}
