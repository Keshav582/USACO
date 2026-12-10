#pragma GCC optimize("O3")
#include <bits/stdc++.h>
#define int long long
using namespace std;

void setIO(string s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int euclideSquare(pair<int, int> &a, pair<int, int> &b) {
    int ans = (b.first-a.first)*(b.first-a.first);
    ans+=((b.second-a.second)*(b.second-a.second));
    return ans;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // setIO("problem");
    int n; cin >> n;
    vector<pair<int, int>> v(n);
    for (int i=0;i<n;i++) cin >> v[i].first;
    for (int i=0;i<n;i++) cin >> v[i].second;
    int ans = 0;
    for (int i=0;i<n;i++) {
        for (int j=i+1;j<n;j++) {
            ans = max(ans, euclideSquare(v[i], v[j]));
        }
    }
    cout << ans << '\n';
}