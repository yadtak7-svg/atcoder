#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    vector<int> A(n);
    for(int i = 0; i < n; i++) cin >> A[i];

    vector<int> cnt(n, 0);

    unsigned long ans{1};
    for (unsigned i{}; i < n; ++i) {
        if (i && A[i] != A[i - 1]) 
            ans += i - cnt[A[i]]; 
        ++cnt[A[i]];
    }
    cout << ans << '\n';  

}