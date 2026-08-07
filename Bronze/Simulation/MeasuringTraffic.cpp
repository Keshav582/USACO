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
    for(int i=0;i<n;i++) {
        string s; cin >> s;
        if(s=="on") v[i][0] = 0;
        else if(s=="off") v[i][0] = 1;
        else v[i][0] = 2;
        cin >> v[i][1] >> v[i][2];
    }
    vector<bool> entryPossible(1001, false), exitPossible(1001, false);
    for(int entry=0;entry<=1000;entry++) {
        int currMin = entry, currMax = entry;
        bool currEntryPossible = true;
        for(int i=0;i<n;i++) {
            if(v[i][0]==0) { // on
                currMin+=v[i][1];
                currMax+=v[i][2];
            } else if(v[i][0]==1) { // off
                currMin-=v[i][2];
                currMax-=v[i][1];
            } else {
                if(currMax<v[i][1] || currMin>v[i][2]) {
                    currEntryPossible = false;
                    break;
                } else {
                    currMin = max(currMin, v[i][1]);
                    currMax = min(currMax, v[i][2]);
                }
            }
            if(currMax>1000) currMax = 1000;
            if(currMin<0) currMin = 0;
            if(currMin>currMax) {
                currEntryPossible = false;
                break;
            }
        }
        if(currEntryPossible) {
            entryPossible[entry] = true;
            for(int i=currMin;i<=currMax;i++) exitPossible[i] = true;
        }
    }
    int minEntry = INT_MAX, maxEntry = INT_MIN;
    int minExit = INT_MAX, maxExit = INT_MIN;
    for(int i=0;i<=1000;i++) {
        if(entryPossible[i]) {
            minEntry = min(minEntry, i);
            maxEntry = i;
        }
        if(exitPossible[i]) {
            minExit = min(minExit, i);
            maxExit = i;
        }
    }
    cout << minEntry << ' ' << maxEntry << '\n';
    cout << minExit << ' ' << maxExit << '\n';
    return 0;
}