#include<bits/stdc++.h>
using namespace std;


int main(){
    int r,c;
    int n=5,m=5;


    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int num;
            cin>>num;
            if(num==1){
                r=i;
                c=j;
            }
        }
    }

    cout<< abs(r-2) + abs(c-2);

}
