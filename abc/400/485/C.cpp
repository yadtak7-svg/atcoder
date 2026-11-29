#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> A(n);
    for(int i = 0; i < n; i++) cin >> A[i];

    vector<pair<int, int>> B;
    int cur = A[0], cnt = 1;

    for(int i = 1; i < n; i++) {
        if(A[i] == cur) cnt++;
        else {
            B.push_back({i - cnt, cnt});
            cur = A[i];
            cnt = 1;
        }
    }
    B.push_back({n - cnt, cnt});

    int k = B.size();
    if(k == 1) {
        for(int i = 0; i < n; i++) cout << -1 << '\n';
        return 0;
    }

    int idx = 0;

    for(int i = 0; i < n; i++) {
        while(idx + 1 < k && B[idx + 1].first <= i) idx++;

        int l = (idx > 0)
            ? B[idx - 1].first + B[idx - 1].second - 1
            : -1;

        int r = (idx + 1 < k)
            ? B[idx + 1].first
            : -1;

        int ans = INT_MAX;

        if(l != -1) ans = min(ans, i - l);
        if(r != -1) ans = min(ans, r - i);

        cout << ans << ' ';
    }
    cout << '\n';
}