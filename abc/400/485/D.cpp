#include <bits/stdc++.h>
using namespace std;

long long countSplits(const string& S) {
    int n = S.size();

    int P = -1;
    {
        int mask = 0;
        for (int k = 0; k < n; k++) {
            mask |= 1 << (S[k] - 'A');
            if (mask == 7) { P = k + 1; break; }
        }
    }
    if (P == -1) return 0;

    int Q = -1;
    {
        int mask = 0;
        for (int k = n - 1; k >= 0; k--) {
            mask |= 1 << (S[k] - 'A');
            if (mask == 7) { Q = k; break; }
        }
    }
    if (Q == -1 || Q < P) return 0;

    int cnt[3] = {0, 0, 0};
    auto ok = [&]() { return cnt[0] > 0 && cnt[1] > 0 && cnt[2] > 0; };

    long long ans = 0;
    int j = P;
    for (int i = P; i <= n; i++) {
        while (j < n && !ok()) {
            cnt[S[j] - 'A']++;
            j++;
        }
        if (!ok() || j > Q) break;
        ans += Q - j + 1;
        cnt[S[i] - 'A']--;  
    }
    return ans;
}

int main() {
    
    int n; cin >> n;
    string S; cin >> S;

    cout << countSplits(S) << endl;
}