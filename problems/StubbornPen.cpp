#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        string s;

        for(int i=0;i<n;i++){
            char cur;
            cin>>cur;
            s+=cur;
        }

        bool red=false; 
        int oper=0;

        for(auto ch:s){
            red=!red;
            if(ch=='B' && red){
                oper++;
                red=!red;
            }else if(ch=='R' && !red){
                // red=!red;
                oper++;
                red=!red;
            }
        }

        cout<<oper<<endl;
    }
}