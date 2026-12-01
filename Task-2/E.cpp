//
// Created by mohamed on 12/1/26.
//


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k, q; cin >> n >> k >> q;

    vector<int> lv;
    vector<int> rv;

    for (int i = 0; i < n; i++) {
        int l, r; cin >> l >>r;
        lv.push_back(l);
        rv.push_back(r);
    }
    int minl = *min_element(lv.begin(), lv.end());
    int maxr = *max_element(rv.begin(), rv.end());

    // cout << minl << endl;
    // cout << maxr << endl;

    vector<int> valid_numbers = vector(maxr - minl + 2, 0);
    // constructing the valid numbers array
    for (int i = 0; i < n; i++) {
        valid_numbers[lv[i] - minl] += 1;
        valid_numbers[rv[i] - minl + 1] -= 1;
    }
    // apply prefix sum (constructing intersection array).
    for (int i = 1; i < valid_numbers.size(); i++) { // first element won't be changed
        valid_numbers[i] = (valid_numbers[i] + valid_numbers[i - 1]);
        // cerr << valid_numbers[i] << ' ';
    }

    // turn the array into 1(valid) and 0(not valid)
    for (int i = 0; i < valid_numbers.size(); i++) {
        if (valid_numbers[i] >= k) {
            valid_numbers[i] = 1;
        } else {
            valid_numbers[i] = 0;
        }
    }

    // constructing prefix sum array for the count of valid numbers.
    vector<int> prefix = vector<int>(valid_numbers.size(), 0);
    for (int i = 1; i< prefix.size(); i++) {
        prefix[i] = prefix[i-1] + valid_numbers[i-1 /* zero indexed */];
    }

    while (q--) {
        int l, r; cin >> l >>r;

        l = max(l, minl);
        r = min(r, maxr);

        if (l > r) {
            cout << 0 << '\n';
        } else {
            l = l - minl + 1;
            r = r - minl + 1;
            cout << prefix[r] - prefix[l - 1] << '\n';
        }
    }

}