#pragma GCC optimize("O3")
#include <bits/stdc++.h>
#define int long long
using namespace std;

void setIO(string s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

bool comp(tuple<int, int, int> &a, tuple<int, int, int> &b) {
    if (get<1>(a)<=get<1>(b)) return true;
    return false;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // setIO("problem");
    int n; cin >> n;
    vector<int> ans(n, INT_MAX);
    vector<tuple<int, int, int>> northMovers, eastMovers;
    for (int i=0;i<n;i++) {
        char dir; cin >> dir;
        int x, y; cin >> x >> y;
        if (dir=='N') {
            northMovers.push_back(make_tuple(x, y, i));
        } else {
            eastMovers.push_back(make_tuple(x, y, i));
        }
    }
    sort(northMovers.begin(), northMovers.end());
    sort(eastMovers.begin(), eastMovers.end(), comp);
    for (auto northPoint:northMovers) {
        for (auto eastPoint:eastMovers) {
            if (ans[get<2>(eastPoint)]!=INT_MAX || get<0>(eastPoint)>get<0>(northPoint) || get<1>(northPoint)>get<1>(eastPoint)) {
                // these points are not conflicting
            } else {
                int northPointDist = get<1>(eastPoint)-get<1>(northPoint);
                int eastPointDist = get<0>(northPoint)-get<0>(eastPoint);
                if (northPointDist<eastPointDist) {
                    ans[get<2>(eastPoint)] = eastPointDist;
                }  else if (northPointDist>eastPointDist) {
                    ans[get<2>(northPoint)] = northPointDist;
                    break;
                }
            }
        }
    }
    for (int i=0;i<n;i++) {
        if (ans[i]==INT_MAX) {
            cout << "Infinity\n";
        } else {
            cout << ans[i] << '\n';
        }
    }
}