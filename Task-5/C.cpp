#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n;
vector<int> a;

ll f(int idx, ll buc1, ll buc2){
    if(idx == n){
        return abs(buc1 - buc2);
    }
    return min(f(idx + 1, buc1 + a[idx], buc2 ),
                f(idx + 1, buc1, buc2 + a[idx]));
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    a = vector<int>(n);
    for(auto &it: a) cin >> it;

    cout << f(0, 0, 0);
}