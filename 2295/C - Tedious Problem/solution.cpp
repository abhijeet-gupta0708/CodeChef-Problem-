#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        long long x;
        cin >> n >> x;
 
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
 
        vector<array<long long, 3>> v(n);
 
        for (int i = 0; i < n; i++) {
            v[i] = {a[i], a[i] + x, a[i] * x};
        }
 
        vector<array<int, 3>> dp(n), par(n);
 
        for (int j = 0; j < 3; j++) {
            dp[0][j] = 1;
            par[0][j] = -1;
        }
 
        for (int i = 1; i < n; i++) {
            for (int j = 0; j < 3; j++) {
                dp[i][j] = 0;
 
                for (int k = 0; k < 3; k++) {
                    if (dp[i - 1][k] && v[i - 1][k] <= v[i][j]) {
                        dp[i][j] = 1;
                        par[i][j] = k;
                        break;
                    }
                }
            }
        }
 
        int j = -1;
 
        for (int k = 0; k < 3; k++) {
            if (dp[n - 1][k]) {
                j = k;
                break;
            }
        }
 
        if (j == -1) {
            cout << -1 << '
';
            continue;
        }
 
        string ans(n, '-');
 
        for (int i = n - 1; i >= 0; i--) {
            if (j == 1) ans[i] = '+';
            if (j == 2) ans[i] = '*';
 
            if (i > 0) {
                j = par[i][j];
            }
        }
 
        cout << ans << '
';
    }
 
    return 0;
}