#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x; cin >>n >> x;

    int a[n];
    for(auto &it: a){
        cin >> it;       
    } 
    
    int l = 0, r = 0;
    
    ll sum = a[0];
    int ans = 0;

    while(r < n){
        if(sum == x){
            ans++;
            r++;
            sum += a[r];
        } else if(sum < x){
            r++;
            sum += a[r];
        } else if(sum > x){
            sum -= a[l];
            l++;
        }
    }
    
    cout << ans << endl;
}