#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int f(int n){
    if(n == 0){
        return 1;
    }
    return n * f(n - 1);
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;    
    cout << f(n);
}