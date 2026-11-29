#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    string T; cin >> T;
    int m = T.size();

    vector<string> S(n);
    for(int i = 0; i < n; i++) {
        cin >> S[i];
    }

    vector<int> L(n), R(n);
    for(int i = 0; i < n; i++) {
        int k = 0;
        for(char c : S[i]) {
            if(k < m && c == T[k]) k++;
        }
        L[i] = k;
        
        k = 0;
        for(int j = (int)S[i].size() - 1; j >= 0; j--) {
            if(k < m && S[i][j] == T[m - 1 - k]) k++;
        }
        R[i] = k;
    }

     vector<ll> cnt(m + 1, 0);
    for(int i = 0; i < n; i++) {
        cnt[R[i]]++;
    }

    for(int i = m - 1; i >= 0; i--) {
        cnt[i] += cnt[i + 1];
    }

    ll ans = 0;
    for(int i = 0; i < n; i++) {
        ans += cnt[m - L[i]];
    }

    cout << ans << '\n';

}