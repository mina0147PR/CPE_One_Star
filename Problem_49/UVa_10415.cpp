#include <iostream>
#include <string>
#include <unordered_map>
#include <array>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unordered_map<char, array<int, 10>> fingering = {
        {'c', {0,1,1,1,0,0,1,1,1,1}},
        {'d', {0,1,1,1,0,0,1,1,1,0}},
        {'e', {0,1,1,1,0,0,1,1,0,0}},
        {'f', {0,1,1,1,0,0,1,0,0,0}},
        {'g', {0,1,1,1,0,0,0,0,0,0}},
        {'a', {0,1,1,0,0,0,0,0,0,0}},
        {'b', {0,1,0,0,0,0,0,0,0,0}},
        {'C', {0,0,1,0,0,0,0,0,0,0}},
        {'D', {1,1,1,1,0,0,1,1,1,0}},
        {'E', {1,1,1,1,0,0,1,1,0,0}},
        {'F', {1,1,1,1,0,0,1,0,0,0}},
        {'G', {1,1,1,1,0,0,0,0,0,0}},
        {'A', {1,1,1,0,0,0,0,0,0,0}},
        {'B', {1,1,0,0,0,0,0,0,0,0}},
    };

    int t;
    if (!(cin >> t)) return 0;
    string line;
    getline(cin, line); // 消耗 t 後面的換行

    while (t--) {
        getline(cin, line);
        array<int, 10> prev{};
        array<int, 10> cnt{};

        for (char ch : line) {
            auto it = fingering.find(ch);
            if (it == fingering.end()) continue;
            const auto& cur = it->second;
            for (int i = 0; i < 10; ++i) {
                if (prev[i] == 0 && cur[i] == 1) {
                    cnt[i]++;
                }
            }
            prev = cur;
        }

        for (int i = 0; i < 10; ++i) {
            if (i) cout << ' ';
            cout << cnt[i];
        }
        cout << '\n';
    }
    return 0;
}
