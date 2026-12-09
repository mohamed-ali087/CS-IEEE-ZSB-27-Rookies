#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, t ; cin >> n >> t;
    int a[n];
    for(auto &it: a){
        cin >> it;       
    } 
    
    int l = 0, r = 0;
    
    int ans = 0;
    int current_sum = 0;
    
    while(r < n){
        current_sum += a[r];
        while(current_sum > t){
            current_sum -= a[l];
            l++;
        }
        ans = max(ans, r - l + 1);
        r++;
    }
    
    cout << ans;
}