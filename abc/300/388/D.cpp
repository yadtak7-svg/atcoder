#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> P(N);
    for (auto& v : P) cin >> v, v--;

    vector<vector<int>> G(N);
    for (int i = 0; i < N; i++) G[P[i]].push_back(i);

    long long ans = 0;

    const int INF = 1e9;
    vector<int> d(N, INF), c(N);
    vector<bool> seen(N, false);
    for (int r = 0; r < N; r++) {
        if (d[r] < INF) continue;
        int s = r;
        while (!seen[s]) seen[s] = true, s = P[s];
        d[s] = 0;
        queue<int> qu;
        qu.push(s);
        while (!qu.empty()) {
            int x = qu.front();
            qu.pop();
            c[d[x]]++;
            for (auto y : G[x])
                if (d[y] > d[x] + 1)
                    d[y] = d[x] + 1, qu.push(y);
        }
        int cycle_size = d[P[s]] + 1;
        for (int k = cycle_size; k < N && c[k] > 0; k++) {
            c[k % cycle_size] += c[k];
            c[k] = 0;
        }
        for (int k = 0; k < cycle_size; k++) {
            ans += (long long)c[k] * (c[k] - 1) / 2;
            c[k] = 0;
        }
    }
    cout << ans << "\n";
}