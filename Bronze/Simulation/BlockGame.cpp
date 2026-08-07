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
    setIO("blocks");
    int n; cin >> n;
    vector<int> freq(26, 0);
    for(int i=0;i<n;i++) {
        string a, b;
        cin >> a >> b;
        vector<int> aFreq(26, 0), bFreq(26, 0);
        for(auto itr:a) aFreq[itr-'a']++;
        for(auto itr:b) bFreq[itr-'a']++;
        for(int j=0;j<26;j++) freq[j]+=max(aFreq[j], bFreq[j]);
    }
    for(int i=0;i<26;i++) cout << freq[i] << '\n';
    return 0;
}