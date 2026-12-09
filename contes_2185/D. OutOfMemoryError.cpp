#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m, h;
    cin >> n >> m >> h;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    unordered_map<int, int> mp;

    for (int i = 0; i < m; i++) {
        int b, c;
        cin >> b >> c;
        b--;

        if (!mp.count(b))
            mp[b] = arr[b];

        mp[b] += c;

        if (mp[b] > h)
            mp.clear();
    }

    for (auto [idx, num] : mp)
        arr[idx] = num;

    for (auto el : arr)
        cout << el << " ";

    cout << '\n';
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();
}