#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    vector<int> like;
    for(int i = 1; i <= 999; i++) {
        int k = i;
        int a = k/100; k %=100;
        int b = k/10;  k %= 10;
        int c = k;
        if(a*b == c) like.push_back(i);
    }
    int n; cin >> n;
    for(int i = 0; i < like.size(); i++) {
        if(n <= like[i]) {
            cout << like[i] << '\n';
            return 0;
        }
    }

}