#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool compare(pair<int, int> a, pair<int, int> b){
    return a.first < b.first;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x; cin >>n >> x;

    pair<int, int> a[n];
    for(int i = 0; i < n ; i++){
        cin >> a[i].first;
        a[i].second = i+1;
    } 
    

    sort(a, a+n, compare);
    
    int l = 0, r = n-1;
    
    ll sum = a[l].first + a[r].first;
    int ansl =0;
    int ansr =0;

    while(l < r){
        if(sum == x){
            ansl = a[l].second;
            ansr = a[r].second;
            break;
        } else if(sum > x) {
            r--;
            sum = a[l].first + a[r].first;
        } else {
            l++;
            sum = a[l].first + a[r].first;
        }
    }
    
    if(ansl != ansr){
        cout << min(ansl, ansr) << ' ' << max(ansl, ansr) << endl;
    } else {
        cout << "IMPOSSIBLE" << endl;
    }
}