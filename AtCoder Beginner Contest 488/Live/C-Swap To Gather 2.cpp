#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int k = count(s.begin(), s.end(), '1');

    int curr_ones = 0;
    for(int i = 0; i < k; i++) {
        if(s[i] == '1')
            curr_ones++;
    }

    int max_ones = curr_ones;

    for(int i = k; i < n; i++) {
        if(s[i] == '1') curr_ones++;
        if(s[i - k] == '1') curr_ones--;
        max_ones = max(max_ones, curr_ones);
    }

    cout << k - max_ones << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}