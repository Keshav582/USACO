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
    vector<int> speedAtEveryPoint(101, 0);
    int past = 1;
    for(int i=0;i<n;i++) {
        int len, speed;
        cin >> len >> speed;
        for(int j=past;j<=past+len-1;j++) speedAtEveryPoint[j] = speed;
        past = past+len;
    }
    int ans = 0;
    past = 1;
    for(int i=0;i<m;i++) {
        int len, speed;
        cin >> len >> speed;
        for(int j=past;j<=past+len-1;j++) ans = max(ans, speed-speedAtEveryPoint[j]);
        past = past+len;
    }
    cout << ans << '\n';
    return 0;
}