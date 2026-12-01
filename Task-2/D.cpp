//
// Created by mohamed on 11/30/26.
//


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int input[n];
    for (int i = 0; i<n; i++) {
        int x; cin >> x;
        input[i] = x;
    }

    int pgcd[n+1];
    pgcd[0] = 0;
    for (int i = 1; i<=n ; i++) {
        pgcd[i] = gcd(pgcd[i-1], input[i-1]);
    }

    int sgcd[n+1];
    sgcd[n] = 0;
    for (int i = n-1; i >= 0; i--) {
        sgcd[i] = gcd(sgcd[i+1], input[i]);
    }

    // last element -> pgcd[n], sgcd[n-1]
    // first element -> pgcd[1], sgcd[0]

    vector<int> v;
    int ans = 0;
    for (int i = 0; i<n; i++) {
        ans = max(ans, gcd(pgcd[i], sgcd[i+1]));
    }

    cout << ans << endl;

}