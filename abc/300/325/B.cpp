#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    vector<pair<int, int>> A(n);
    for(int i = 0; i < n; i++) {
        cin >> A[i].second >> A[i].first;
    }
    sort(A.begin(), A.end());

    

}