#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;
    vector<string> S(n);
    for(int i = 0; i < n; i++) cin >> S[i];

    for(int i = 0; i < n; i++) {
        int cnt = 0;
        for(int j = 0; j < m; j++) {
            if(S[i][j] == 'x') cnt++;
        }
        if(cnt == m) cout << "Faucet" << ' ' << i + 1 << '\n';
    }

    for(int i = 0; i < m; i++) {
        int cnt = 0; 
        for(int j = 0; j < n; j++) {
            if(S[j][i] == 'x') cnt++;
        }
        if(cnt == n) cout << "Drain" << ' ' << i + 1 << '\n';
    }
}