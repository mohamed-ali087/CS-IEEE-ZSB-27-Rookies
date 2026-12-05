//
// Created by mohamed on 12/5/26.
//


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin>>n;

    int p[n]; // prices
    for(auto &it: p) cin >> it;

    sort(p, p+n);

    int q; cin >>q;
    while(q--){
        int x; cin >> x;
        // binary search for number <= x
        int l= 0, r = n-1, ans = -1;
        while(l <= r){
            int mid = l + (r - l)/2;
            if(p[mid] <= x){
                ans = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        cout << ans+1 << endl;
    }
}