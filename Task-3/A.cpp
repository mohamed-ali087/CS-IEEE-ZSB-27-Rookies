//
// Created by mohamed on 12/5/26.
//


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, k;
bool can(int v) {
    int sum = 0;
    int step = v;
    int i = 1;
    ll p = 1;
    while (step > 0) {
        sum += step;
        p = p*k;
        step = floor(v/p);
    }
    if (sum >= n) return true;
    else  return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> k;

    int l = 0, r = n;

    int ans = n;
    while (l <=r) {
        int mid = l +(r-l)/2;
        if (can(mid)) {
            ans = mid;
            r = mid -1;
        } else {
            l = mid + 1;
        }
    }

    cout << ans;
}