#include<bits/stdc++.h>
using namespace std;


int main(){
    int n;
    cin>>n;

    while(n--){
        vector<int>arr(7);
        int maxi=INT_MIN,maxiIdx=-1;
        for(int i=0;i<7;i++){
            cin>>arr[i];
        }
        
       
        for(int i=0;i<7;i++){
            if(maxi<arr[i]){
                maxi=arr[i];
                maxiIdx=i;
            }
        }
        
        
        long long sum=0;
        for(int i=0;i<7;i++){
            if(i!=maxiIdx)
                sum-=arr[i];
            else sum+=arr[i];
        }

        cout<<sum<<endl;
    }
}