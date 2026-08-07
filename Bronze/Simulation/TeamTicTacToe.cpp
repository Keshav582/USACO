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
    setIO("tttt");
    vector<string> board(3);
    for(int i=0;i<3;i++) cin >> board[i];
    set<char> diag1, diag2;
    set<char> singleWinners;
    set<pair<char, char>> doubleWinners;
    for(int i=0;i<3;i++) {
        set<char> s;
        for(int j=0;j<3;j++) {
            s.insert(board[i][j]); // 0-0, 0-1, 0-2, 1-0, 1-1, 1-2, 2-0, 2-1, 2-2
        }
        if(s.size()==2) {
            doubleWinners.insert({*s.begin(), *s.rbegin()});
        }
        if(s.size()==1) {
            singleWinners.insert(*s.begin());
        }
        s.clear();
        for(int j=0;j<3;j++) {
            s.insert(board[j][i]); // 0-0, 1-0, 2-0, 0-1, 1-1, 2-1, 0-2, 1-2, 2-2
        }
        if(s.size()==2) {
            doubleWinners.insert({*s.begin(), *s.rbegin()});
        }
        if(s.size()==1) {
            singleWinners.insert(*s.begin());
        }

        diag1.insert(board[i][i]);
        diag2.insert(board[i][2-i]);
    }

    if(diag1.size()==2) {
        doubleWinners.insert({*diag1.begin(), *diag1.rbegin()});
    }
    if(diag1.size()==1) {
        singleWinners.insert(*diag1.begin());
    }

    if(diag2.size()==2) {
        doubleWinners.insert({*diag2.begin(), *diag2.rbegin()});
    }
    if(diag2.size()==1) {
        singleWinners.insert(*diag2.begin());
    }
    
    cout << singleWinners.size() << '\n' << doubleWinners.size() << '\n';
    return 0;
}