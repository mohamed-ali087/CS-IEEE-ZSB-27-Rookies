//
// Created by mohamed on 11/27/26.
//


#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;

    long long prefix[n + 1];
    prefix[0] = 0;
    for (int i = 1; i<=n; i++) {
        int num; cin >> num;
        prefix[i] = prefix[i-1] + num;
    }

    while (q--) {
        int l, r; cin >> l >> r;
        cout << prefix[r] - prefix[l - 1] << endl;
    }
}