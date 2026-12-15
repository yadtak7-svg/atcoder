#include <bits/stdc++.h>
using namespace std;

vector<int> X;
vector<vector<int>> G; 
bool ok = true;

void dfs(int i, int k) {
    X[i] = k;
    for(int j : G[i]) {
        if(X[j] == -1) {
            dfs(j, 1 - k);
        }
        else if(X[j] == X[i]){
            ok = false;
        }
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m; cin >> n >> m;
    X.resize(n, -1);

    G.resize(n);
    vector<int> A(m), B(m);
    for(int i = 0; i < m; i++) {
        cin >> A[i];
        A[i]--;
    }
    for(int i = 0; i < m; i++) {
        cin >> B[i];
        B[i]--;
    }
    for(int i = 0; i < m; i++) {
        G[A[i]].push_back(B[i]);
        G[B[i]].push_back(A[i]);
    }

    for(int i = 0; i < n; i++) {
        if(X[i] == -1) {
           dfs(i, 0); 
        }
    }

    if(ok) cout << "Yes\n";
    else cout << "No\n";

}