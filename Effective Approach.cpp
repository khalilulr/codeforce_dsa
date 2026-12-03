#include<bits/stdc++.h>
using namespace std;


int main(){
    long long n;
    cin>>n;

    vector<long long>arr(n);
    unordered_map<long long,long long>mp;

    for(int i=0;i<n;i++){
        cin>>arr[i];
        mp[arr[i]]=i;
    }
    
    long long m;
    cin>>m;
    vector<long long>q(m);

    for(int i=0;i<m;i++)
        cin>>q[i];

    long long vcnt=0,pcnt=0;
    for(auto el:q){
        vcnt += mp[el] + 1;
        pcnt += n-mp[el];
    }

    cout<<vcnt<<" "<<pcnt<<endl;
    
}