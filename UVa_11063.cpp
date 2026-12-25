#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, case_no = 1;
    while (cin >> n) {
        vector<int> b(n);
        bool ok = true;
        for (int i = 0; i < n; ++i) {
            cin >> b[i];
            if (b[i] < 1) ok = false;
            if (i > 0 && b[i] <= b[i - 1]) ok = false;
        }

        vector<bool> seen(20005, false);
        if (ok) {
            for (int i = 0; i < n && ok; ++i) {
                for (int j = i; j < n; ++j) {
                    int s = b[i] + b[j];
                    if (seen[s]) {
                        ok = false;
                        break;
                    }
                    seen[s] = true;
                }
            }
        }

        cout << "Case #" << case_no++ << ": "
             << (ok ? "It is a B2-Sequence." : "It is not a B2-Sequence.")
             << "\n\n";
    }
    return 0;
}
