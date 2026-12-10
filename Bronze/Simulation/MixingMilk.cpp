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
    vector<pair<int, int>> buckets(3); // capacity, current
    for (int i=0;i<3;i++) {
        cin >> buckets[i].first >> buckets[i].second;
    }
    for (int pour=0;pour<100;pour++) {
        int from = pour%3;
        int to  = (from+1)%3;
        int toTransfer = min(buckets[from].second, buckets[to].first-buckets[to].second);
        buckets[from].second-=toTransfer;
        buckets[to].second+=toTransfer;
    }
    for (auto itr:buckets) {
        cout << itr.second << '\n';
    }
}