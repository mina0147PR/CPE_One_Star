#include <cmath>
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;
    while (cin >> a >> b && (a != 0 || b != 0)) {
        long long low = static_cast<long long>(sqrt(a));
        if (low * low < a) low++;
        long long high = static_cast<long long>(sqrt(b));
        cout << (high >= low ? high - low + 1 : 0) << '\n';
    }
    return 0;
}
