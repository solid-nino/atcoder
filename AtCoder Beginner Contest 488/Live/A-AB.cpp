#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s, t, u;
    cin >> s >> t >> u;

    bool first_in_s = (s[0] == u[0] || s[1] == u[0]);
    bool second_in_t = (t[0] == u[1] || t[1] == u[1]);

    if (first_in_s && second_in_t) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}