
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    sort(arr.begin(), arr.end());

    int adjE = 1;
    int curE=1;
    int i = 0;

    while (i < n) {
        while (i + 1 < n && arr[i] == arr[i + 1])
            i++;

        if (i + 1 < n && arr[i + 1] - arr[i] == 1){
            curE++;
            adjE=max(adjE,curE);
        }
        else curE=1;
        i++;
    }

    cout << adjE << endl;
}

int main() {
    int t;
    cin >> t;

    while (t--)
        solve();
}
