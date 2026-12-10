#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;

    while(t--){
        int  n,x;

        cin>>n>>x;

        vector<int>arr(n+1);
        for(int i=0;i<n;i++)
            cin>>arr[i];

        int maxi=arr[0];

        for(int i=0;i<n && i<x;i++){
            if(i!=0)
                maxi=max(maxi,arr[i]-arr[i-1]);
        }

        maxi=max(maxi,(x-arr[n-1])*2);

        cout<<maxi<<endl;
    }
}