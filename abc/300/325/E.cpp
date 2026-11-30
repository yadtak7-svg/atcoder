#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    const long long INF = 1e18;

    int n; cin >> n;
    long long a, b, c; cin >> a >> b >> c;
    vector<vector<long long>> D(n, vector<long long>(n));
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> D[i][j];
        }
    }

    auto dijkstra = [&](int s, auto cost) {
        vector<ll> dist(n, INF);
        vector<bool> done(n, false);
        dist[s] = 0;
        for (int k = 0; k < n; k++) {
            int v = -1;
            for (int i = 0; i < n; i++) {
                if (!done[i] && (v == -1 || dist[i] < dist[v])) v = i;
            }
            done[v] = true;
            for (int u = 0; u < n; u++) {
                dist[u] = min(dist[u], dist[v] + cost(v, u));
            }
        }
        return dist;
    };
    
    vector<ll> car = dijkstra(0, [&](int i, int j) { return D[i][j] * a; });
    vector<ll> train = dijkstra(n - 1, [&](int i, int j) { return D[i][j] * b + c; });

    ll ans = INF;
    for (int i = 0; i < n; i++) {
        ans = min(ans, car[i] + train[i]);
    }

    cout << ans << '\n';
}