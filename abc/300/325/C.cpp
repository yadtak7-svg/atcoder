#include <bits/stdc++.h>
using namespace std;

int h, w; 
vector<vector<bool>> look;

void visit(int i, int j) {
    vector<pair<int, int>> d = {{1, 0}, {1, 1}, {0, 1}, {-1, 1}, {-1, 0}, {-1, -1}, {0, -1}, {1, -1}};
    for(int k = 0; k < 8; k++) {
        int ni = i + d[k].first, nj = j + d[k].second;
        if(ni >= h || ni < 0 || nj >= w || nj < 0) continue;
        if(!look[ni][nj]) {
            look[ni][nj] = true;
            visit(ni, nj);
        }
    } 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    cin >> h >> w;
    look.resize(h, vector<bool>(w, true));
    for(int i = 0; i < h; i++) {
        for(int j = 0; j < w; j++) {
            char c; cin >> c;
            if(c == '#') look[i][j] = false;
        }
    }

    int ans = 0;
    for(int i = 0; i < h; i++) {
        for(int j = 0; j < w; j++) {
            if(!look[i][j]) {
                ans++;
                look[i][j] = true;
                visit(i, j);
            }
        }
    }

    cout << ans << '\n';
}