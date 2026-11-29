#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    vector<long long> x(n), y(n);
    for(int i = 0; i<n; i++){
        cin >> x[i];
    }

    for (int i=0;i<n;i++){
        cin >> y[i];
    }

    vector<vector<long long>> dp(n+1, vector<long long>(2, 0));

    for (int i= n-1; i>=0; i--) {
        dp[i][0] = max((x[i] - y[i]) + dp[i+1][0], dp[i+1][1]);
        dp[i][1] = min((y[i] - x[i]) + dp[i+1][1], dp[i+1][0]);
    }

    if (dp[0][0]>0) {
        cout << "Sunny" << endl;
    } else if (dp[0][0] < 0) {
        cout << "Aubrey" << endl;
    } else {
        cout << "Draw" << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
