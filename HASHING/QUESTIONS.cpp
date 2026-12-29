#include <bits/stdc++.h>
using namespace std;

int Longest_Consecutive_Sequence_in_an_Array ( vector<int> a){

    int n = a.size();
    if ( n == 0) return 0;
    int longest = 1;
    unordered_set<int> st;
    for ( int i = 0 ; i < n ; i++){
            st.insert(a[i]);
    }

    for( auto it: st){
        if(st.find(it -1) == st.end()){
            int count = 1;
            int x = it;

            while(st.find(x+1) != st.end()){
                count++;
                x++;
            }
            longest = max( longest , count);
        }
        
    } return longest;
}

int main(){
    int n = 0;
    cin >> n;

    vector<int> v;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        v.push_back(x);
    }

    int ans = Longest_Consecutive_Sequence_in_an_Array(v);
    cout << ans;
    return 0;
}
