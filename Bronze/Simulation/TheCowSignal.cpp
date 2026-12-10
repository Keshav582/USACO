#pragma GCC optimize("O3")
#include <bits/stdc++.h>
#define int long long
using namespace std;

void setIO(string s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    setIO("cowsignal");
    int m, n, k;
    cin >> m >> n >> k;
    for (int i=0;i<m;i++) {
        string s; cin >> s;
        string expandedRow = "";
        for (auto itr:s) {
            for (int j=0;j<k;j++) expandedRow += itr;
        }
        for (int j=0;j<k;j++) cout << expandedRow << '\n';
    }
}