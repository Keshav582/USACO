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
    setIO("shell");
    int t; cin >> t;
    vector<vector<int>> inp(t, vector<int>(3));
    for(int i=0;i<t;i++) cin >> inp[i][0] >> inp[i][1] >> inp[i][2];
    int ans = 0;
    for(int initialPos=1;initialPos<=3;initialPos++) {
        int score = 0;
        int currentPos = initialPos;
        for(int i=0;i<t;i++) {
            if(inp[i][0]==currentPos) currentPos = inp[i][1];
            else if(inp[i][1]==currentPos) currentPos = inp[i][0];
            if(currentPos==inp[i][2]) score++;
        }
        ans = max(ans, score);
    }
    cout << ans << '\n';
    return 0;
}