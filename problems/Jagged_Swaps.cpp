// You are given a permutation†
//  a
//  of size n
// . You can do the following operation

// Select an index i
//  from 2
//  to n−1
//  such that ai−1<ai
//  and ai>ai+1
// . Swap ai
//  and ai+1
// .
// Determine whether it is possible to sort the permutation after a finite number of operations.

// †
//  A permutation is an array consisting of n
//  distinct integers from 1
//  to n
//  in arbitrary order. For example, [2,3,1,5,4]
//  is a permutation, but [1,2,2]
//  is not a permutation (2
//  appears twice in the array) and [1,3,4]
//  is also not a permutation (n=3
//  but there is 4
//  in the array).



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

        if(arr[0]!=1)
            cout<<"NO";
        else cout<<"YES";
        cout<<endl;
    }
}