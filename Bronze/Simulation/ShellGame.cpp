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
    int n; cin >> n;
    vector<vector<int>> swaps(n, vector<int>(3));
    for (int i=0;i<n;i++) {
        cin >> swaps[i][0] >> swaps[i][1] >> swaps[i][2];
    }
    int maxScore = 0;
    for (int initPos=1;initPos<=3;initPos++) {
        int curr = initPos;
        int score = 0;
        for (int i=0;i<n;i++) {
            if (swaps[i][0]==curr) curr = swaps[i][1];
            else if (swaps[i][1]==curr) curr = swaps[i][0];
            if (curr == swaps[i][2]) {
                score++;
            }
        }
        maxScore = max(maxScore, score);
    }
    cout << maxScore << '\n';
}