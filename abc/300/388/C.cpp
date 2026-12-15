#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    string S; cin >> S;
    int k = 0;
    for(char c : S) if(c == '1') k++;

    int ans = 0;
    int cnt = 0;
    for(int i = 0; i < k; i++) if(S[i] == '1') cnt++;
    ans = cnt;
    for(int i = 1; i < n - k + 1; i++) {
        if(S[i - 1] == '1') cnt--;
        if(S[i + k - 1] == '1') cnt++;
        ans = max(ans, cnt);
    }

    cout << k - ans << '\n';

}