#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    int limit;

    if(n < 6) limit = 15;
    else limit = n * (log(n) + log(log(n))) + 20;

    vector<bool> prime(limit+1, true);

    prime[0] = prime[1] = false;

    for(int i=2; i*i<=limit; i++){
        if(prime[i]){
            for(int j=i*i; j<=limit; j+=i){
                prime[j] = false;
            }
        }
    }

    vector<int> primes;

    for(int i=2; i<=limit && primes.size()<n+1; i++){
        if(prime[i]){
            primes.push_back(i);
        }
    }

    for(int i=0; i<n; i++){
        cout << 1LL * primes[i] * primes[i+1] << " ";
    }

    cout << "\n";
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }
}