// Filip has a row of cells, some of which are blocked, and some are empty. He wants all empty cells to have water in them. He has two actions at his disposal:

// 1
//  — place water in an empty cell.
// 2
//  — remove water from a cell and place it in any other empty cell.
// If at some moment cell i
//  (2≤i≤n−1
// ) is empty and both cells i−1
//  and i+1
//  contains water, then it becomes filled with water.

// Find the minimum number of times he needs to perform action 1
//  in order to fill all empty cells with water.

// Note that you don't need to minimize the use of action 2
// . Note that blocked cells neither contain water nor can Filip place water in them



#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        vector<char>cells(n);
        for(int i=0;i<n;i++)
            cin>>cells[i];

        int cntEmp=0;
        int cntDots=0;
        bool found=false;
        for(int i=0;i<n;i++){
            if(cells[i]=='.'){
                cntEmp++;
                cntDots++;
                if(cntEmp>=3){
                    cout<<2;
                    found=true;
                    break;
                }
            }
            else cntEmp=0;

        }

        if(!found)
            cout<<cntDots;

        cout<<endl;
    }
}