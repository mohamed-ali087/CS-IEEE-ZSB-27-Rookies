#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;    
    while (t--){

        int n; cin >>n;
        int a[n];
        for(auto &it: a){
            cin >> it;       
        } 
        
        int l = 0, r = n-1;
        
        int alice = 0;
        int bob = 0;
        int alice_sum = 0; // current time (currently eating)
        int bob_sum = 0;
        
        int ans = 0;

        alice_sum += a[l];
        bob_sum += a[r];
        
        while(l < r){
            if(alice_sum > bob_sum){
                r--;
                bob_sum += a[r];
            }
            else if(bob_sum > alice_sum){
                l++;
                alice_sum += a[l];
            }
            else if(bob_sum == alice_sum){
                int n_bob  = n - r;
                int n_alice = l + 1;
                ans = n_bob + n_alice;
                l++;
                r--;
                alice_sum += a[l];
                bob_sum += a[r];
            }
        }
        
        cout << ans << endl;
    }
}