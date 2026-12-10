#pragma GCC optimize("O3")
#include <bits/stdc++.h>
#define int long long
using namespace std;

void setIO(string s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

vector<int> getChamp(vector<int> &scores) {
    int maxScore = max(scores[0], max(scores[1], scores[2]));
    vector<int> champs;
    for (int i=0;i<3;i++) {
        if (scores[i]==maxScore) champs.push_back(i);
    }
    return champs;
}

void modifyScores(vector<int> &scores, tuple<int, string, int> &change) {
    if (get<1>(change)=="Bessie") scores[0]+=get<2>(change);
    else if (get<1>(change)=="Elsie") scores[1]+=get<2>(change);
    else if (get<1>(change)=="Mildred") scores[2]+=get<2>(change);
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    setIO("measurement");
    int n; cin >> n;
    vector<tuple<int, string, int>> changes(n);
    for (int i=0;i<n;i++) {
        cin >> get<0>(changes[i]) >> get<1>(changes[i]) >> get<2>(changes[i]);
    }
    sort(changes.begin(), changes.end());
    vector<int> scores(3, 7);
    int ans = 0;
    for (int i=0;i<n;i++) {
        vector<int> champ = getChamp(scores);
        modifyScores(scores, changes[i]);
        vector<int> newChamp = getChamp(scores);
        if (champ!=newChamp) ans++;
    }
    cout << ans << '\n';
}