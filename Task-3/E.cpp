//
// Created by mohamed on 12/5/26.
//


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, m;
vector<ll> c, t;
ll nearest_tour(ll cx) {
    int l = 0, r = m - 1;
    ll ans = t[0];
    while (l <= r) {
        int mid = l + (r - l) / 2;
        if (abs(t[mid] - cx) < abs(ans - cx)) {
            ans = t[mid];
        }
        if (t[mid] == cx) {
            return t[mid];
        } else if (t[mid] < cx) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return ans;
}

bool can(ll r) {
    for (auto cx: c) {
        if (abs(cx-nearest_tour(cx)) > r) {
            return false;
        }
    }
    return true;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >>n>> m;
    c = vector<ll>(n);
    t = vector<ll>(m);
    for (auto &it : c) cin >> it;
    for (auto &it : t) cin >> it;

    sort(c.begin(), c.end());
    sort(t.begin(), t.end());

    ll l = 0, r = 2e9;
    ll ans = 0;
    while (l <= r) {
        int mid = l + (r-l)/2;
        if (can(mid)) {
            ans = mid;
            r = mid -1;
        } else {
            l = mid +1;
        }
    }

    cout << ans;

}