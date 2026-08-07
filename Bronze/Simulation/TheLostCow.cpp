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
    setIO("lostcow");
    /*
    3 -> 4 (dist = 1)
    4 -> 1 (dist = 3)
    1 -> min(7, 6) -> 6 (dist = 5)
    answer = 9
    */
    int x, y;
    cin >> x >> y;
    int originalPosition = x;
    int stepSize = 1;
    int next = originalPosition+stepSize;
    int ans = 0;
    while(!(min(x, next)<=y && y<=max(x, next))) {
        ans+=abs(next-x);
        x = next;
        stepSize*=-2;
        next = originalPosition+stepSize;
    }
    ans+=abs(y-x);
    cout << ans << '\n';
    return 0;
}