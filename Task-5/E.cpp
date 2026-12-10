#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n;
int freq[26];
string current;
vector<string> ans;

void fun() {
    if (current.size() == n) {
        ans.push_back(current);
        return;
    }

    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            freq[i]--;
            current.push_back('a' + i);

            fun();

            current.pop_back();
            freq[i]++;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    n = s.size();

    for (char c : s) {
        freq[c - 'a']++;
    }

    fun();

    cout << ans.size() << endl;
    for ( auto &perm : ans) {
        cout << perm << endl;
    }

    return 0;
}