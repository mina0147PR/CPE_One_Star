#include <iostream>
using namespace std;

long long steps_from_origin(long long x, long long y) {
    long long s = x + y;
    return s * (s + 1) / 2 + x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;
    for (int i = 1; i <= t; ++i) {
        long long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        long long ans = steps_from_origin(x2, y2) - steps_from_origin(x1, y1);
        cout << "Case " << i << ": " << ans << "\n";
    }
    return 0;
}
