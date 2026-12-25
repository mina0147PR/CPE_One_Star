#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    for (int t = 1; t <= T; ++t) {
        string n_str, eq_str;
        int n;
        cin >> n_str >> eq_str >> n;

        vector<vector<long long>> m(n, vector<long long>(n));
        bool ok = true;

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> m[i][j];
                if (m[i][j] < 0) ok = false;
            }
        }

        if (ok) {
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < n; ++j) {
                    if (m[i][j] != m[n - 1 - i][n - 1 - j]) {
                        ok = false;
                        break;
                    }
                }
                if (!ok) break;
            }
        }

        cout << "Test #" << t << ": "
             << (ok ? "Symmetric." : "Non-symmetric.") << "\n";
    }
    return 0;
}
