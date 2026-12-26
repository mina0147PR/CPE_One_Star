#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while (cin >> n && n != 0) {
        int top = 1, north = 2, west = 3;
        for (int i = 0; i < n; ++i) {
            string cmd;
            cin >> cmd;
            int old_top = top, old_north = north, old_west = west;
            if (cmd == "north") {
                north = old_top;
                top = 7 - old_north;
            } else if (cmd == "south") {
                north = 7 - old_top;
                top = old_north;
            } else if (cmd == "east") {
                west = 7 - old_top;
                top = old_west;
            } else if (cmd == "west") {
                west = old_top;
                top = 7 - old_west;
            }
        }
        cout << top << '\n';
    }
    return 0;
}
