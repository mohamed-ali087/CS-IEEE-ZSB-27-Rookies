//
// Created by mohamed on 12/5/26.
//


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, m, k;

vector<ll> h;
vector<ll> b;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m >>k;
    
    h = vector<ll>(n);
    b = vector<ll>(m);

    for(auto &it: h) cin >> it;
    for(auto &it: b) cin >> it;
    
    sort(h.begin(), h.end());
    sort(b.begin(), b.end());
    
    set<void *> used = set<void *>();
    
    for(auto head : h){ // starting from smallest
        int l = 0, r = m -1;
        ll * bodyptr = NULL;
        while(l <= r){
           int mid = l + (r-l) /2;
           if(b[mid] >= head && !used.contains(&b[mid])){
               bodyptr = &b[mid];
               r = mid -1;
           } else {
               l = mid + 1;
           }

        }
        
        if(bodyptr){
            used.insert(bodyptr);                            
        }
    }
    
    if((int)used.size() >= k){
        cout << "Yes";
    } else {
        cout << "No";
    }
    
}