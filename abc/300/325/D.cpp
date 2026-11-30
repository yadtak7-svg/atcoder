#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    vector<pair<ll, ll>> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i].first >> A[i].second;
    }
    sort(A.begin(), A.end());

    priority_queue<ll, vector<ll>, greater<>> pq; 
    int i = 0, ans = 0;
    ll t = 0;
    while (i < n || !pq.empty()) {
        if (pq.empty()) t = max(t, A[i].first);

        while (i < n && A[i].first <= t) {
            pq.push(A[i].first + A[i].second);
            i++;
        }

        while (!pq.empty() && pq.top() < t) pq.pop();

        if (!pq.empty()) {
            ans++;
            pq.pop();
        }
        t++;
    }

    cout << ans << '\n';
}