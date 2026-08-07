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
    setIO("cowsignal");
    int m, n, k;
    cin >> m >> n >> k;
    vector<string> grid(m);
    for(int i=0;i<m;i++) cin >> grid[i];
    vector<vector<char>> answer(m*k, vector<char>(n*k));
    int x = 0, y = 0;
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            for(int iter1=0;iter1<k;iter1++) {
                for(int iter2=0;iter2<k;iter2++) {
                    answer[x+iter1][y+iter2] = grid[i][j];
                }
            }
            y+=k;
        }
        x+=k;
        y = 0;
    }
    for(auto itr:answer) {
        for(auto itrt:itr) {
            cout << itrt;
        }
        cout << '\n';
    }
    return 0;
}