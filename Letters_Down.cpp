#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    vector<pair<int,int>> arr;

    for(int i = 0; i < n/2; i++) {
        int x = s[i] - 'a';
        int y = s[n-i-1] - 'a';

        if(x > y)
            swap(x,y);

        arr.push_back({x,y});
    }

    sort(arr.begin(), arr.end());

    if(arr.empty()) {
        cout << 0 << '\n';
        return;
    }

    int ans = 0;

    auto [L,R] = arr[0];

    for(auto [ll,rr] : arr) {
        if(ll <= R)
            R = max(R,rr);
        else {
            ans += R-L;
            L = ll;
            R = rr;
        }
    }

    ans += R-L;

    cout << ans << '\n';
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
        // cout<<endl;
    }
}