#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;    
    while (t--){

        int n, k; cin >>n>>k;
        int a[n];
        map<int, int> ftotal;
        map<int, int> f;
        for(auto &it: a){
            cin >> it;       
            if(ftotal.find(it) == ftotal.end()){
                ftotal.insert({it, 1});
                f.insert({it, 0});
            } else {
                ftotal[it]++;
            }
        } 
        
        bool valid = true; // if any is not devisble by k -> fail.
        for(auto e: ftotal){
            if(e.second % k != 0){
                valid = false;
                break;
            }
        }
        if(!valid){
            cout << 0 << endl;
            continue;
        }
        
        int r = -1;

        ll ans = 0;
        for(int l = 0; l < n; l++){
            while(r < n-1){
                if(f[a[r+1]]+1 <= ftotal[a[r+1]]/k){
                    r++;
                    f[a[r]]++;
                } else break;
            }

            ans += r - l + 1;
            f[a[l]]--;
        }
        
        cout << ans << endl;
    }
}

        // for(int r = 0 ; r < n ; r++){
        //     f[a[r]]++;
        //     if(f[a[r]] > ftotal[a[r]]/k){
        //         f[a[l]]--;
        //         l++;
        //     }
        //     ans += r - l + 1;
        // }





//
        // for(int l = 0; l < n; l++){
        //     int r = l;
        //     while(f[a[r+1]]+1 <= ftotal[a[r+1]]/k){
        //         r++;
        //         f[a[r]]++;
        //     }

        //     ans += r - l + 1;
        //     f[a[l]]--;
        // }
        // while(r < n && l < n){
        //     for(int i = l; i <= r ; i++){
        //         if(f.find(a[i]) == f.end()){
        //             f.insert({a[i], 1});
        //         } else {
        //             f[a[i]]++;
        //         }
        //     }
            
        //     bool awesome = true;
        //     for(auto e: f){
        //         if(e.second > ftotal[e.first]/k){
        //             awesome = false;
        //         }
        //     }
        //     if(awesome){
        //         ans++;
        //         if(r + 1 < n){
        //             r++;
        //         } else {
        //             l++;
        //         }
        //     } else {
        //         l++;
        //     }
        //     f.clear();
        // }