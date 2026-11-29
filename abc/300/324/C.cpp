#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    string T; cin >> T;
    int t = T.size();

    vector<string> S(n);
    for(int i = 0; i < n; i++) cin >> S[i];

    vector<int> ans;

    for(int i = 0; i < n; i++) {
        int s = S[i].size();

        if(abs(t - s) > 1) continue;

        if(T == S[i]) {
            ans.push_back(i);
            continue;
        }

        if(t == s) {
            int miss = 0;

            for(int j = 0; j < t; j++) {
                if(S[i][j] != T[j]) miss++;
            }

            if(miss <= 1) ans.push_back(i);
        }

        if(t == s + 1) {
            int miss = 0;
            int j = 0, k = 0;

            while(j < s && k < t) {
                if(S[i][j] == T[k]) {
                    j++;
                    k++;
                }
                else {
                    miss++;
                    k++;
                }
            }

            if(miss <= 1) ans.push_back(i);
        }

        if(t == s - 1) {
            int miss = 0;
            int j = 0, k = 0;

            while(j < s && k < t) {
                if(S[i][j] == T[k]) {
                    j++;
                    k++;
                }
                else {
                    miss++;
                    j++;
                }
            }

            if(miss <= 1) ans.push_back(i);
        }
    }

    cout << ans.size() << '\n';
    for(int x : ans) cout << x + 1 << ' ';
    cout << '\n';
}