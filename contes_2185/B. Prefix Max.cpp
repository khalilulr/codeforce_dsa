#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector<int> arr(n);
    int maxi = INT_MIN, maxIdx = -1;

    for(int i = 0; i < n; i++){
        cin >> arr[i];

        if(arr[i] > maxi){
            maxi = arr[i];
            maxIdx = i;
        }
    }

    swap(arr[0], arr[maxIdx]);

    maxi = arr[0];
    long long sum = 0;

    for(int i = 0; i < n; i++){
        maxi = max(maxi, arr[i]);
        sum += maxi;
    }

    cout << sum << endl;
}

int main(){
    int t;
    cin >> t;

    while(t--)
        solve();
}