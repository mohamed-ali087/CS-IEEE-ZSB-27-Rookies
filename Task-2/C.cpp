//
// Created by mohamed on 11/29/26.
//


#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    // freopen("bcount.in", "r", stdin);
    // freopen("bcount.out", "w", stdout);
    int n, q; cin >> n>>q;
    int one[n+1];
    int two[n+1];
    int three[n+1];
    one[0] = 0;
    two[0] = 0;
    three[0] = 0;
    for (int i = 1; i<=n ;i++) {
        int x ; cin>>x;
        if (x == 1) {
            one[i] = one[i-1] + 1;
            two[i] = two[i-1];
            three[i] = three[i-1];
        } else if ( x == 2) {

            one[i] = one[i-1];
            two[i] = two[i-1] + 1;
            three[i] = three[i-1];

        } else if ( x == 3) {

            one[i] = one[i-1];
            two[i] = two[i-1] ;
            three[i] = three[i-1]+ 1;
        }
    }

    // for (int i = 0; i <= n ; i++) {
    //     cout << one[i] << " ";
    //     cout << two[i] << " ";
    //     cout << three[i] << endl;
    // }

    while (q--) {
        int l, r; cin >> l >> r;
        cout << one[r] - one[l-1] << " ";
        cout << two[r] - two[l-1] << " ";
        cout << three[r] - three[l-1] << endl;
    }

}