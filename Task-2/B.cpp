//
// Created by mohamed on 11/27/26.
//


#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >>t;

    while (t--) {
        int n, q; cin >> n >> q;

        long long prefix[n+1];
        prefix[0] = 0;
        for (int i = 1; i<= n; i++) {
            int a; cin >>a;
            prefix[i] = prefix[i-1] + a;
        }

        while (q--) {
            long long  l, r, k; cin >>l >>r >>k;

            long long r_sum = (r - l + 1) * k; // specified range sum
            long long  sum = r_sum + prefix[n] - prefix[r] + prefix[l-1];

            if (sum%2 > 0) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }

}