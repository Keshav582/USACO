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
    setIO("shuffle");
    int n; cin >> n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin >> a[i];
    vector<int> cows(n);
    for(int i=0;i<n;i++) cin >> cows[i];
    for(int i=0;i<3;i++) {
        vector<int> prevPosition(n);
        for(int j=0;j<n;j++) {
            prevPosition[j] = cows[a[j]-1];
        }
        cows = prevPosition;
    }
    for(auto itr:cows) cout << itr << '\n';
    return 0;
}