#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        map<int, int> freq;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        if (freq.size() == 1) {
            cout << "YES\n";
        }
        else if (freq.size() == 2) {
            auto it = freq.begin();
            int first = it->second;
            it++;
            int second = it->second;

            if (abs(first - second) <= 1)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
        else {
            cout << "NO\n";
        }
    }

    return 0;
}