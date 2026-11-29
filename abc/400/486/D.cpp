#include <bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    vector<long long> L(n), P(n);
    for(int i = 0; i < n; i++) cin >> L[i] >> P[i];

    vector<vector<long long>> dp(n + 1, vector<long long>(n + 1, INF));
    dp[0][0] = 0;

    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j <= i; j++) {
            if(dp[i][j] == INF) continue;

            dp[i + 1][j] = min(dp[i + 1][j], dp[i][j]);

            if(L[i] <= j + 1) {
                dp[i + 1][j + 1] = min(dp[i + 1][j + 1],
                                        dp[i][j] + P[i]);
            }
        }
    }

    long long ans = INF;

    for(int j = 0; j < n; j++) {
        if(dp[n - 1][j] == INF) continue;

        if(L[n - 1] <= j + 1) {
            ans = min(ans, dp[n - 1][j] + P[n - 1]);
        }
    }

    if(ans == INF) cout << -1 << '\n';
    else cout << ans << '\n';
}