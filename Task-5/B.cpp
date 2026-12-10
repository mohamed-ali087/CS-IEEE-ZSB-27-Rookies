#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void f(ll n){
    if(n == 1){
        cout << n;
    } else if(n % 2 == 0){
        cout << n << " " ;
        f(n/2);
    } else if(n % 2 == 1){
        cout << n << " ";
        f(n * 3 + 1);
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n; cin >> n;    
    f(n);
}