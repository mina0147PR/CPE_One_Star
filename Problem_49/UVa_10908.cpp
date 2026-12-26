#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int M, N, Q;
        cin >> M >> N >> Q;
        vector<string> grid(M);
        for (int i = 0; i < M; ++i) cin >> grid[i];

        cout << M << ' ' << N << ' ' << Q << '\n';
        while (Q--) {
            int r, c;
            cin >> r >> c;
            char target = grid[r][c];
            int d = 0;

            while (true) {
                int nd = d + 1;
                if (r - nd < 0 || r + nd >= M || c - nd < 0 || c + nd >= N) break;

                bool ok = true;
                for (int j = c - nd; j <= c + nd; ++j) {
                    if (grid[r - nd][j] != target || grid[r + nd][j] != target) {
                        ok = false;
                        break;
                    }
                }
                for (int i = r - nd + 1; i <= r + nd - 1 && ok; ++i) {
                    if (grid[i][c - nd] != target || grid[i][c + nd] != target) {
                        ok = false;
                        break;
                    }
                }
                if (!ok) break;
                d = nd;
            }
            cout << (2 * d + 1) << '\n';
        }
    }
    return 0;
}
