#include <iostream>
#include <string>
using namespace std;

int calc_degree(const string& s) {
    int sum = 0;
    for (char c : s) sum += c - '0';

    if (sum % 9 != 0) return 0;
    if (sum == 9) return 1;
    return 1 + calc_degree(to_string(sum));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    while (cin >> s && s != "0") {
        int deg = calc_degree(s);
        if (deg == 0) {
            cout << s << " is not a multiple of 9.\n";
        } else {
            cout << s << " is a multiple of 9 and has 9-degree " << deg << ".\n";
        }
    }
    return 0;
}