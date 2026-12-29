#include <bits/stdc++.h>
using namespace std;


//Number Hashing


int main()
{
    int n = 0 ; 
    cin>> n ;
    int arr[n];
    unordered_map<int , int> mpp;
    for ( int i = 0 ; i < n ; i++){
        cin>>arr[i];
        mpp[arr[i]]++;
    }
    
    int q = 0;
    cin>> q;

    for( auto it: mpp){
        cout<<it.first<<"--->"<<it.second<<endl;
    }

    while(q--){
        int x;
        cin>>x;
        cout<<mpp[x]<<endl;
    }

    return 0;
}