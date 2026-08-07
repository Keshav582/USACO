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
    setIO("cbarn");
    int n; cin >> n;
    int ans = INT_MAX;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    for(int i=0;i<n;i++) {
        int curr = 0;
        int mult = 1;
        for(int j=i+1;j<n;j++) {
            curr+=(v[j]*mult);
            mult++;
        }
        for(int j=0;j<i;j++) {
            curr+=(v[j]*mult);
            mult++;
        }
        ans = min(ans, curr);
    }
    cout << ans << '\n';
    return 0;
}