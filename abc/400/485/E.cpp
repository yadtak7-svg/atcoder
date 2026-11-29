#include <bits/stdc++.h>
using namespace std;

const int inf = 1000000010;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;
    vector<vector<pair<int, int>>> G(n);
    for(int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        u--; v--;
        G[u].push_back({v, c});
    }

    vector<int> d0(n, inf), d1(n, inf), C(n, -1);
    d0[0] = 0;
    queue<tuple<int, int, int>> que;
    que.push({0, -1, 0});
    while(!que.empty()) {
        auto[v, x, d] = que.front(); que.pop();
        for(auto[u, c] : G[v]) {
            if(c == x) continue;
            if(d0[u] == inf) {
                d0[u] = d + 1;
                C[u] = c;
                que.push({u, c, d + 1});
            }
            else if(c != C[u] && d1[u] == inf) {
                d1[u] = d + 1;
                que.push({u, c, d + 1});
            }
        } 
    }
    
    cout << (d0[n - 1] == inf ? -1 : d0[n - 1]) << '\n';
 
}