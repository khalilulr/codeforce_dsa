
#include <bits/stdc++.h>
using namespace std;

void f() {
    int n, k, p;
    cin >> n >> k >> p;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    sort(arr.begin(), arr.end());

    long long curSum = 0;
    long long totalSum = 0;

    int i = 0, j = 0;

    while (j < n) {
        curSum += arr[j];

        if (j - i + 1 == k) {
            totalSum += max(curSum, 1LL * p);

            curSum = 0;
            i = j + 1;
        }

        j++;
    }

    totalSum += curSum;

    cout << totalSum << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        f();
}
