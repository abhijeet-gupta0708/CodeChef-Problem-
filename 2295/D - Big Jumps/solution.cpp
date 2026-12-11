#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        string s;
        cin >> s;
 
        long long trez = 0;
        int start = 0;
 
        for (int i = 1; i < n; i++) {
            int tp = (s[i] == 'L' || s[i] == 'R');
            int prev = (s[i - 1] == 'L' || s[i - 1] == 'R');
 
            if (tp != prev) {
                start = i;
            }
            else if (s[i] != s[i - 1]) {
                trez += i - start;
            }
        }
 
        cout << trez << '
';
    }
 
    return 0;
}