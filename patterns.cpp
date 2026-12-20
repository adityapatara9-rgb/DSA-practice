#include<iostream>
using namespace std;



 void print1(int n ){
    for(int i = 0 ; i <= n ; i++){
        for(int j = 1 ; j <= i ; j++){
        cout<<j;}
    cout<<"\n";
    }}
 void print2(int n ){
    for(int i = 0 ; i <= n ; i++){
        for(int j = 1 ; j <= i ; j++){
        cout<<i;}
    cout<<"\n";
    }}

 void print3(int n ){
    for(int i = 0 ; i <= n ; i++){
      for(int j = 1 ; j <= n-i ; j++){
        cout<<j;}
    cout<<"\n";
    }}

 void print4(int n ){
    for(int i = 1 ; i <= n ; i++){
      for(int j = 0 ; j < n-i ; j++){
        cout<<" ";}
      for(int k = 0 ; k < 2*i-1 ; k++){
           cout<<"*";}
      for(int l = 0 ; l < n-i ; l++){
             cout<<" ";}
         cout<<"\n";     
    }
  }
  
 void print5(int n ){
    for(int i = n ; i > 0 ; i--){
      for(int j = 0 ; j < n-i ; j++){
        cout<<" ";}
      for(int k = 0 ; k < 2*i-1 ; k++){
           cout<<"*";}
      for(int l = 0 ; l < n-i ; l++){
             cout<<" ";}
         cout<<"\n";     
    }
  }
  
 void print6(int n ){
    for(int i = 0 ; i < n ; i++){
      for(int j = 0 ; j < i ; j++){
        cout<<" ";}
      for(int k = 0 ; k < 2*(n-i)-1 ; k++){
           cout<<"*";}
      for(int l = 0 ; l < i ; l++){
             cout<<" ";}
         cout<<"\n";     
    }
  }
  
  void print7(int n ){
    for(int i = 1 ; i <= n ; i++){
      for(int j = 0 ; j < n-i+1 ; j++){
        cout<<" ";}
      for(int k = 0 ; k < 2*i-1 ; k++){
           cout<<"*";}
      for(int l = 0 ; l < n-i+1 ; l++){
             cout<<" ";}
         cout<<"\n";     
    }
  }

  void print8(int n ){
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= i ; j++){
        cout<<"*";}
    cout<<"\n";
    }
    for(int k = 1 ; k < n ; k++){
        for(int l= 1 ; l <= n-k ; l++){
        cout<<"*";}
    cout<<"\n";
    }}

  void print11(int n){
    int start = 1;
    for(int i = 0 ; i < n ; i++){
      if( i%2 == 0)start = 1;
        else start = 0;
        for( int j = 0 ; j <= i ; j++){
          cout<<start;
          start=1-start;
        }
      cout<<'\n';
    }
  }

  void print12(int n){
    for(int i = 1; i <= n ; i++ ){

      for(int j = 1 ; j <= i ; j++){
        cout<<j; }

      for(int k = 0 ; k < 2*(n- i) ; k++){
        cout<<" ";}

      for(int l = 0 ; l < i; l++){
        cout<<i-l;}

        cout<<"\n";
      }     
  }
    
  void print13(int n ){

    int start = 1;
      
    for(int i = 1 ; i <= n ; i++){
       for (int j = 0 ; j < i ; j++){
        cout << start   ;
        start++;
       }
       cout<<"\n";
    }
  }

  void print14(int n ){

   
      
    for(int i = 1 ; i <= n ; i++){
       for (char j = 0 ; j < i ; j++){
        cout << (char)('A'+j)   ;
       }
       cout<<"\n";
    }
  }

  void print15(int n ){

   
      
    for(int i = 0 ; i < n ; i++){
       for (char j = 0 ; j < n-i ; j++){
        cout << (char)('A'+j)   ;
       }
       cout<<"\n";
    }
  }
  void print16(int n ){

    for(int i = 0 ; i < n ; i++){
       for (char j = 0 ; j < i+1 ; j++){
        cout << (char)('A'+i)   ;
       }
       cout<<"\n";
    }
  }

  //pattern is a good one //

  void print17a( int n){

    for( int i = 1 ; i <= n ; i++){

      for( int j = 0 ; j < n - i ; j++){
        cout<<' ';
      }
      for( int j = 0 ; j < 2*i-1 ; j++){
        if(j < i ){
        cout<<(char)('A'+j);}
        else {cout<<(char)('A' + 2*i - 2 - j);}
      }
      for( int j = 0 ; j < n - i ; j++){
        cout<<' ';
      }
      cout<<'\n';
    }
  }
  void print17b( int n){

    for( int i = 1 ; i <= n ; i++){

      for( int j = 0 ; j < n - i ; j++){
        cout<<' ';
      }
      for( int j = 0 ; j < i ; j++){
    
        cout<<(char)('A'+j);}
      for (int j = 0 ; j < i-1 ; j++){
        cout<<(char)('A'+i-j-2);
      }
      for( int j = 0 ; j < n - i ; j++){
        cout<<' ';
      }
      cout<<'\n';
    }
  }

  void print18(int n){
    for(int i = 0 ; i < n ; i++){
      for(int j = 0 ; j <= i ; j++){
        cout<<(char)('A'+ n - i + j-1);
      }
      cout<<"\n";
    }
  }

  
  void print19(int n ){
    for(int i = 0 ; i < n ; i++){
        for(int j = 1 ; j <= n-i ; j++){
        cout<<"*";}
        for(int j = 1 ; j <= 2*i ; j++){
        cout<<" ";}
        for(int j = 1 ; j <= n-i ; j++){
        cout<<"*";}
        cout<<"\n";}

    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= i ; j++){
        cout<<"*";}
        for(int j = 1 ; j <= 2*(n-i); j++){
        cout<<" ";}
        for(int j = 1 ; j <= i ; j++){
        cout<<"*";}

        cout<<"\n";
    
      }}

  void print20(int n ){

    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= i ; j++){
        cout<<"*";}
        for(int j = 1 ; j <= 2*(n-i); j++){
        cout<<" ";}
        for(int j = 1 ; j <= i ; j++){
        cout<<"*";}

        cout<<"\n";}

    for(int i = 1 ; i < n ; i++){
        for(int j = 1 ; j <= n-i ; j++){
        cout<<"*";}
        for(int j = 1 ; j <= 2*i ; j++){
        cout<<" ";}
        for(int j = 1 ; j <= n-i ; j++){
        cout<<"*";}
        cout<<"\n";}
    
      }

 void print21( int n){
  for ( int i = 0 ; i < n ; i++){
    if ( i == 0 || i == n - 1){
      for( int j = 0 ; j < n ; j++){
        cout<<"*";
      }
    }
      
    else {
      for( int j = 0 ; j < n  ; j++){
        if( j == 0 ||j == n - 1){
          cout<<"*";}
        else cout<<" ";
        }
      }
      cout<<"\n";
    }}

// attempt
  // void print22( int n){
  // for ( int i = 0 ; i < 2*n - 2 ; i++){
  //   if ( i == 0 || i == 2*n - 3){
  //     for( int j = 0 ; j < 2*n - 2 ; j++){
  //       cout<<n;
  //     }
  //   }
      
  //   else {
  //     for( int j = 0 ; j < 2*n - 2  ; j++){
  //       if( j == 0 ||j == 2*n - 3){
  //         cout<<n;
  //       }
  //       else {
  //         for ( int j = 0 ; i < )
          
  //       }
           
        
  //     }}
  //     cout<<"\n";
  //   }}

void print22(int n){
    for(int i = 0; i < 2*n - 1; i++){
        for(int j = 0; j < 2*n - 1; j++){
            int top    = i;
            int left   = j;
            int bottom = 2*n - 2 - i;
            int right  = 2*n - 2 - j;

            int mn = min(min(top, bottom), min(left, right));
            cout << n - mn;
        }
        cout << "\n";
    }
}


 
 

  



int main(){

  int t = 0;
  cin>>t;
  for( int i = 0; i < t ; i++){
    int n = 0;
      cin>>n;
     // print19b(n);
      print22(n);
  }  
}