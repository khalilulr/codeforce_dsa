// 1903/A
// Theofanis is busy after his last contest, as now, he has to deliver many halloumis all over the world. He stored them inside n
//  boxes and each of which has some number ai
//  written on it.

// He wants to sort them in non-decreasing order based on their number, however, his machine works in a strange way. It can only reverse any subarray†
//  of boxes with length at most k
// .

// Find if it's possible to sort the boxes using any number of reverses.


#include<bits/stdc++.h>

using namespace std;

bool isSorted(vector<int>&arr){
    for(int i=0;i<arr.size();i++){
        if(i!=0 && arr[i-1]>arr[i])
            return false;
    }
    return true;
}

void isPossible(vector<int>&arr,int k){
    int n=arr.size();
    if(k==1 && isSorted(arr))
        cout<<"YES";
    else if(k==1 && !isSorted(arr))
        cout<<"NO";
    else if(k>=2)
        cout<<"YES";

}

int main(){
    int t;
    int n,k;
    cin>>t;
    while(t--){
        cin>>n;
        cin>>k;

        vector<int>arr(n);
        for(int i=0;i<n;i++)
            cin>>arr[i];

        isPossible(arr,k);
        cout<<endl;
    }

    return 0;
}