#include<bits/stdc++.h>
using namespace std;

void solve(){
    int l,a,b;
    cin>>l>>a>>b;

    vector<bool>visSt(l,false);
    vector<bool>visBB(l,false);
    int i=0;
    while(!visSt[i]){
        visSt[i]=true;
        i=(i + a)%l;
    }

    i=0;
    while(!visBB[i]){
        visBB[i]=true;
        i=(i+b)%l;
    }

    int cnt=0;

    for(int i=0;i<l;i++){
        if(visSt[i] && visBB[i])
            cnt++;
    }

    cout<<cnt<<endl;

}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;

    while(t--)
        solve();
}