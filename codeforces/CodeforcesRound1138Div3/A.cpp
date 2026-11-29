#include <bits/stdc++.h>
using namespace std;

void solve() {
    int l, a, b;
    cin >> l >> a >> b;

    vector<bool> strawberry(l, false), blueberry(l, false);

    int p = 0;
    for(int i=0; i<l; i++) {
        strawberry[p] = true;
        p = (p + a) % l;
    }

    p = 0;
    for(int i=0; i<l; i++) {
        blueberry[p] = true;
        p = (p + b) % l;
    }

    int count = 0;
    for(int i=0; i <l;i++) {
        if(strawberry[i] && blueberry[i]){
            count++;
        }
    }

    cout << count << endl;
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
