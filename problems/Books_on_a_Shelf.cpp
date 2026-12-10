#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<int>arr(n);

        for(int i=0;i<n;i++)
            cin>>arr[i];

        sort(arr.begin(),arr.end());
        vector<int>ans(n);
        int k=0;
        int l=0,r=n-1,idx=0;
        while(idx<n){
            ans[l++]=arr[idx++];
            if(idx<n)
            ans[r--]=arr[idx++];
        }

        vector<bool>vis(n,false);

        vis[0]=true;
        k=1;


        for(int i=1;i<n;i++){
            if(ans[i-1]<ans[i] && !vis[i]){
                k++;
                vis[i]=true;
            }
        }

        if(!vis[n-1]){
            k++;
            vis[n-1]=true;
        }

        for(int i=n-2;i>=0;i--){
            if(ans[i+1]<ans[i] && !vis[i]){
                vis[i]=true;
                k++;
            }
        }

        cout<<k<<endl;
        for(auto el:ans)
        cout<<el<<" ";
        
        cout<<endl;
    }
}