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
    setIO("traffic");
    int n; cin >> n;
    vector<vector<int>> v(n, vector<int>(3));
    int firstNoneIdx = INT_MAX, lastNoneIdx = INT_MIN;
    for(int i=0;i<n;i++) {
        string s; cin >> s;
        if(s=="on") v[i][0] = 0;
        else if(s=="off") v[i][0] = 1;
        else {
            v[i][0] = 2;
            firstNoneIdx = min(firstNoneIdx, i);
            lastNoneIdx = max(lastNoneIdx, i);
        }
        cin >> v[i][1] >> v[i][2];
    }
    int startMin = v[lastNoneIdx][1];
    int startMax = v[lastNoneIdx][2];
    for(int i=lastNoneIdx;i>=0;i--) {
        if(v[i][0]==0) {
            startMin = max(0ll, startMin-v[i][2]);
            startMax = max(0ll, startMax-v[i][1]);
        } else if(v[i][0]==1) {
            startMin = min(1000ll, startMin+v[i][1]);
            startMax = min(1000ll, startMax+v[i][2]);
        } else {
            startMin = max(startMin, v[i][1]);
            startMax = min(startMax, v[i][2]);
        }
    }
    cout << startMin << ' ' << startMax << '\n';
    int lastMin = v[firstNoneIdx][1];
    int lastMax = v[firstNoneIdx][2];
    for(int i=firstNoneIdx;i<n;i++) {
        if(v[i][0]==0) {
            lastMin = min(1000ll, lastMin+v[i][1]);
            lastMax = min(1000ll, lastMax+v[i][2]);
        } else if(v[i][0]==1) {
            lastMin = max(0ll, lastMin-v[i][2]);
            lastMax = max(0ll, lastMax-v[i][1]);
        } else {
            lastMin = max(lastMin, v[i][1]);
            lastMax = min(lastMax, v[i][2]);
        }
    }
    cout << lastMin << ' ' << lastMax << '\n';
    return 0;
}