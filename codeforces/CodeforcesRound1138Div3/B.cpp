#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    long long p;
    cin >> n >> k >> p;

    vector<long long> a(n);
    long long total = 0;
    for (int i=0; i<n;i++) {
        cin >> a[i];
        total+= a[i];
    }

    sort(a.begin(),a.end());

    long long joy = total; 
    long long curr = 0;

    for (int j=1; j <= n/k; j++) {
        for (int i = (j-1)*k; i< j*k; i++) {
            curr+= a[i];
        }
        
        long long currjoy = (total-curr) + (long long)j * p;
        joy = max(joy, currjoy);
    }

    cout << joy << endl;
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
