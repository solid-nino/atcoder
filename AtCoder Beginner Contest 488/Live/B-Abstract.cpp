#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    string s;
    string t;

    unordered_set<char> output;

    cin >> s;

    for(char c : s) {
        output.insert(c);
    }

    for(char c : output) {
        cout << c;
    }

    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
