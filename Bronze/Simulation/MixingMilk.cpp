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
    setIO("mixmilk");
    vector<pair<int,int>> v(3);
    for(int i=0;i<3;i++) cin >> v[i].first >> v[i].second;
    int turn = 0;
    for(int i=0;i<100;i++) {
        int takeOut = min(v[turn].second, v[(turn+1)%3].first-v[(turn+1)%3].second);
        v[turn].second-=takeOut;
        v[(turn+1)%3].second+=takeOut;
        turn = (turn+1)%3;
    }
    for(auto itr:v) cout << itr.second << '\n';
    return 0;
}