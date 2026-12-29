#include<bits/stdc++.h> 
using namespace std;

int freq[100000] = {0};


void numberHashing(int n ,int arr[], int q){

    for(int i = 0 ; i < n ; i++){
    freq[arr[i]]++;}

    while(q--){
    int x;
    cin>>x;
    cout<<freq[x]<<"\n";
   }
}


void CharacterHashing(string s, int q){
 

    for(int i = 0 ; i < s.size() ; i++){
        freq[s[i]]++;
    }

    while(q-- > 0){
    char c;
    cin>>c;
    cout<<freq[c]<<"\n";
}
}


int main(){

int mode = 0;
cin>>mode;

if(mode ==1)
{
int n = 0;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
cin>>arr[i];}

int q = 0;
cin>>q;

numberHashing(n, arr, q);
} 

if(mode ==2)
{
string s; 
cin>>s;

int q = 0;
cin>>q;

CharacterHashing(s ,q);
}

return 0;
}
