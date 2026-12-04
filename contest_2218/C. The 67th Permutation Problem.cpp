#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >>n;
        vector<int>arr(3*n);
        int s=n+1,st=1;
        int e=3*n;
        for(int i=0;i<e;i++){
            if(i%3!=0)
                arr[i]=s++;
            else arr[i]=st++;
        }
        
        for(auto el:arr)
            cout<<el<<" ";

            cout<<endl;
    }
}