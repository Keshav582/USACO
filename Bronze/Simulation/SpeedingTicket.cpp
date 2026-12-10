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
    setIO("speeding");
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> highway(101);
    int curr = 1;
    for (int i=0;i<n;i++) {
        int len, limit;
        cin >> len >> limit;
        for (int j=0;j<len;j++) {
            highway[curr++].first = limit;
        }
    }
    curr = 1;
    for (int i=0;i<m;i++) {
        int len, speed;
        cin >> len >> speed;
        for (int j=0;j<len;j++) {
            highway[curr++].second = speed;
        }
    }
    int ans = 0;
    for (int i=1;i<=100;i++) {
        ans = max(ans, highway[i].second-highway[i].first);
    }
    cout << ans << '\n';
}