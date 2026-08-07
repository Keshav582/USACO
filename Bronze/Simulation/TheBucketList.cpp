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
    setIO("blist");
    int n; cin >> n;
    vector<pair<int, int>> v;
    for(int i=0;i<n;i++) {
        int s, t, b;
        cin >> s >> t >> b;
        v.push_back({s, b});
        v.push_back({t, -b});
    }
    sort(v.begin(), v.end());
    int ans = 0;
    int curr = 0;
    for(auto itr:v) {
        curr+=itr.second;
        ans = max(ans, curr);
    }
    cout << ans << '\n';
    return 0;
}