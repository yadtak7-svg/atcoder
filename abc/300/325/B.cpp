#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n; cin >> n;
    vector<int> A(25, 0);
    for(int i = 0; i < n; i++) {
        int w, x; cin >> w >> x;
        A[x] += w;
    }

    vector<int> B(24, 0);
    for(int i = 0; i < 24; i++) {
        for(int j = i; j < i + 9; j++) {
            B[i] += A[j % 24];
        }
    }

    cout << *max_element(B.begin(), B.end()) << '\n'; 
}