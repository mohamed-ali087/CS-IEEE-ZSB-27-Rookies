#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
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
    
    while( r < n && r >= l ){
        if(alice_sum == bob_sum){
            if(r != l){
                alice_sum += a[l];
                bob_sum += a[r];
                l++;
                r--;
                alice++;
                bob++;
            } else {
                alice++;
                break;
            }
        } else if(alice_sum > bob_sum){
            alice_sum -= bob_sum;
            bob_sum = a[r];
            r--;
            bob++;
        } else if(bob_sum > alice_sum){
            bob_sum -= alice_sum;
            alice_sum = a[l];
            l++;
            alice++;
        }
    }
    
    cout << alice << ' ' << bob;
}