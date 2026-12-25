#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    for (int tc = 1; tc <= T; ++tc) {
        if (tc > 1) cout << "\n";
        cout << "Case " << tc << ":\n";

        int cost[36];
        for (int i = 0; i < 36; ++i) cin >> cost[i];

        int Q;
        cin >> Q;
        while (Q--) {
            long long x;
            cin >> x;

            vector<int> total(37, 0);
            int min_cost = 1e9;

            for (int b = 2; b <= 36; ++b) {
                long long n = x;
                int sum = 0;
                if (n == 0) {
                    sum = cost[0];
                } else {
                    while (n > 0) {
                        sum += cost[n % b];
                        n /= b;
                    }
                }
                total[b] = sum;
                min_cost = min(min_cost, sum);
            }

            cout << "Cheapest base(s) for number " << x << ":";
            for (int b = 2; b <= 36; ++b) {
                if (total[b] == min_cost) cout << " " << b;
            }
            cout << "\n";
        }
    }
    return 0;
}
