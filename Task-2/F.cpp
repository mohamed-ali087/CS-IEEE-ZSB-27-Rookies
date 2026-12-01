//
// Created by mohamed on 12/1/26.
//


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;

    vector<int> input = vector<int>(n);
    vector<ll> prefix = vector<ll>(n + 1, 0);

    for (int i = 1; i <=n; i++) {
        int x; cin >>x;
        prefix[i] = prefix[i - 1] + x;
        input[i-1] = x;
    }

    sort(input.begin(), input.end());


    vector<ll> prefix_sorted = vector<ll>(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        prefix_sorted[i] = prefix_sorted[i - 1] + input[i-1];
    }

    int m; cin >> m;
    while (m--) {
        int type, l, r; cin >> type >> l >> r;
        if (type == 1) {
            cout << prefix[r] - prefix[l - 1] << endl;
        } else if (type == 2) {
            cout << prefix_sorted[r] - prefix_sorted[l-1]<< endl;
        }
    }
}