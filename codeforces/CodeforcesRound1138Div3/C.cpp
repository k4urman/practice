#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    if (n%2 != 0) {
        cout << "NO" << endl;
        return;
    }

    bool isalt = true;
    for (int i=0; i < n-1; i++) {
        if (s[i] == s[i+1]) {
            isalt = false;
            break;
        }
    }

    if (isalt) {
        cout << "NO" << endl;
    } else {
        cout << "YES" << endl;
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
