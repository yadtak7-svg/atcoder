#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, k; cin >> n >> k;
    string S; cin >> S;

    vector<int> A;

    int ans = 0;
    for(int i = 0; i < k; i++) {
        for(int j = i; j < n; j += k) 
            if(S[j] == 'o' && (j == i || S[j - k] == '.')) 
                ans++;
    }

    cout << ans << '\n';

}