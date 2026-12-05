//
// Created by mohamed on 12/5/26.
//


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, t;
vector<ll> k;
bool can(ll time) {
    long long products = 0;
    for (long long machine_time : k) {
        products += time / machine_time;
        if (products >= t) return true;
    }
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> t;

    k = vector<ll>(n);

    for (auto &it : k) cin >> it;

    ll l = 0;
    ll r = *min_element(k.begin(), k.end()) * t;
    ll ans = r;

    while (l <= r) {
        ll mid = l + (r - l)/2;
        if (can(mid)) {
            ans = mid;
            r = mid -1;
        } else {
            l = mid + 1;
        }
    }

    cout << ans;
}