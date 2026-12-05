#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const int INF = 1e9;

    int n;
    cin >> n;

    vector<vector<int>> A(n, vector<int>(n));
    vector<vector<int>> dp(n, vector<int>(n, INF));

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }

    int dx[] = {1, -1, 0, 0};
    int dy[] = {0, 0, 1, -1};

    queue<pair<int,int>> q;

    dp[0][0] = 1;
    q.emplace(0, 0);

    while(!q.empty()) {
        auto [i, j] = q.front();
        q.pop();

        for(int k = 0; k < 4; k++) {
            int ni = i + dx[k];
            int nj = j + dy[k];

            if(ni < 0 || ni >= n || nj < 0 || nj >= n) continue;

            if((i + j) % 2 == 0 && A[i][j] <= A[ni][nj]) continue;
            if((i + j) % 2 == 1 && A[i][j] >= A[ni][nj]) continue;

            if(dp[ni][nj] != INF) continue;

            dp[ni][nj] = dp[i][j] + 1;
            q.emplace(ni, nj);
        }
    }

    cout << (dp[n-1][n-1] == INF ? -1 : dp[n-1][n-1]) << '\n';
}