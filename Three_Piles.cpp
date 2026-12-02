#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;

    while(t--){
        int a,b,c;

        cin>>a>>b>>c;

        int sm,secSm,thirdSm;

        vector<int>arr(3);
        arr[0]=a;
        arr[1]=b;
        arr[2]=c;

        sort(arr.begin(),arr.end());

        if(b-a==1 && c-b==1)
            cout<<"YES";
        else cout<<"NO";

        cout<<endl;
    }
}