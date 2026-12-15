#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    vector<vector<int>> G(9, vector<int>(9));
    for(int i = 0; i < 9; i++) {
        for(int j = 0; j < 9; j++) {
            cin >> G[i][j];
            if(1 > G[i][j] || G[i][j] > 9) {
                cout << "No\n";
                return 0;
            }
            G[i][j]--;
        }
    }

    vector<bool> f(9, false);
    for(int i = 0; i < 9; i++) {
        vector<bool> ok = f;
        for(int j = 0; j < 9; j++) {
            if(ok[G[i][j]]) {
                cout << "No\n";
                return 0;
            }
            ok[G[i][j]] = true;
        }
    }
    for(int i = 0; i < 9; i++) {
        vector<bool> ok = f;
        for(int j = 0; j < 9; j++) {
            if(ok[G[j][i]]) {
                cout << "No\n";
                return 0;
            }
            ok[G[j][i]] = true;
        }
    }

    int dx[] = {0, 3, 6};
    int dy[] = {0, 3, 6};
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            vector<bool> ok = f;
            for(int ni = dx[i]; ni < dx[i] + 3; ni++) {
                for(int nj = dy[j]; nj < dy[j] + 3; nj++) {
                    if(ok[G[ni][nj]]) {
                        cout << "No\n";
                        return 0;
                    }
                    ok[G[ni][nj]] = true;
                }
            }
        }
    }

    cout <<"Yes\n";
}