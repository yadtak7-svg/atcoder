#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n; cin >> n;
    string S; cin >> S;
    sort(S.begin(), S.end());

    long long MAX = pow(10, n);
    int ans = 0;
    for(long long i = 0; i * i < MAX; i++) {
        string T = to_string(i * i);
        T.resize(n, '0');
        sort(T.begin(), T.end());
        if(S == T) ans++;
    }
    
    cout << ans << '\n';


}