#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>   
using namespace std;

//reversing

void print1(int n){

   
    int revnum = 0;
    while(n > 0){
        int lastdigit = n%10;
        n=n/10;
        revnum = (10*revnum)+lastdigit;
    }
    cout<<revnum;
}

//palindrome 

void print2(int n){

    int dup = n;
    int revnum = 0;
    while(n > 0){
        int lastdigit = n%10;
        n=n/10;
        revnum = (10*revnum)+lastdigit;
    }
    cout<<revnum<<"\n";
    if(revnum == dup)cout<<"palindrome";
    else cout<<"nah man";
}



//nice one armstrong didgits

void print3(int n){
    int dup = n;

    // step 1: digits ginte hain
    int count = 0;
    int temp = n;
    while(temp > 0){
        count++;
        temp = temp / 10;
    }

    // step 2: har digit ki power 'count' tak, aur sum
    int sum = 0;
    while(n > 0){
        int lastdigit = n % 10;
        n = n / 10;

        int p = 1;
        for(int i = 0; i < count; i++){
            p = p * lastdigit;
        }
        sum += p;
    }

    if(sum == dup) cout << "yeah armstrong num";
    else cout << "nah man";
}

// finding divisors

void print4a(int n){
     
    for( int i = 1 ; i <= n ; i++){
        if(n%i == 0) cout<<i<<" ";
        else cout<<"";
    }
}
//wrong code 
// void print4b(int n){
     
//     for( int i = 1 ; i <= sqrt(n) ; i++){
//         if(n%i == 0) cout<<i<<" ";
//         if(n/i != i) cout<<n/i<<" ";
//         else cout<<"";
//     }
// }



void print4b(int n){
    vector<int> divs;

    for(int i = 1; i * i <= n; i++){
        if(n % i == 0){
            divs.push_back(i);
            if(n / i != i){
                divs.push_back(n / i);
            }
        }
    }

    sort(divs.begin(), divs.end());

    for(int d : divs){
        cout << d << " ";
    }
}

//prime or not

void print5a(int n){
    int count =0;

  for( int i = 1 ; i <= n ; i++){
        if(n%i == 0){
             count++;
        }
    }
    if ( count == 2){
        cout<<"yeah prime";
    }
    else cout<<"not prime";
}

void print5b(int n){
    int count = 0;

    for(int i = 1; i * i <= n; i++){
        if(n % i == 0){
            if(n / i != i) count += 2;   // jodi: i aur n/i, dono alag
            else           count += 1;   // perfect square ka beech wala divisor
        }
    }

    if(count == 2) cout << "yeah prime";
    else cout << "not prime";
}

//HCF 

void print6a(int n1 , int n2){

    int hcf = 1;
    for( int i = 1 ; i <= min(n1,n2) ; i++){
        if( n1%i == 0 && n2%i == 0){
            hcf = i;
        }
    }
    cout<<hcf;
}
//nice idea
//given a>b
//gcd(a,b) = gcd (a-b , b) = k     a = ck , b = dk ==> a-b = (c-d)k  , b = dk
//gcd(a-b , b) = gcd( a%b , b)     a = ck = e*dk + r ==> r =(c-ed)k  , r = a%b

void print6b(int n1 , int n2){

    int hcf = 1;
    if(n1 > 0 &&  n2 > 0){
    if( n1>n2){
    for( int i = min(n1%n2,n2) ; i > 1  ; i--){
        if( n1%i == 0 && n2%i == 0){
            hcf = i;
            break;
        }}
        if (n1%n2 == 0) hcf = n2;}
    else if (n2>n1){
    for( int i = min(n2%n1,n2) ; i > 1  ; i--){
        if( n1%i == 0 && n2%i == 0){
            hcf = i;
            break;
        }}
        if (n2%n1 == 0) hcf = n1;
    }
    else hcf = n1;
}
    else if (n1 == 0 && n2 > 0) hcf = n2;
    else if (n2 == 0 && n1 > 0) hcf = n1;
    else hcf =0;
    cout<<hcf;
}

//same as 6b but shorter TT

    void print6c(int a, int b){
    while(b != 0){
        int r = a % b;
        a = b;
        b = r;
    }
    cout << a;
}

//counting # of primes till n..nice

void print7(int n){
   
   
    int count = 0;
    for( int i = 1 ; i <= n ; i++){
         int div = 0;
    
    for(int j = 1; j * j <= i; j++){
        if(i % j == 0){
            if(i/j != j) div += 2;   // jodi: i aur n/i, dono alag
            else           div += 1;   // perfect square ka beech wala divisor
        } 
        } if(div == 2) count++;
    }
    cout<<count;
    }
// lcm
  void print8(int n1, int n2){
    if(n1 == 0 || n2 == 0){
        cout << 0;
        return;
    }

    int big = max(n1, n2);
    int small = min(n1, n2);

    int lcm = big;                 // tumhara pehla check: bada khud hi LCM ho sakta hai
    while(lcm % small != 0){       // divide nahi hua?
        lcm += big;                // toh bade ka agla multiple try karo
    }
    cout << lcm;
}


int main(){

    int n1=0;
    cin>>n1;
    // int n2=0;
    // cin>>n2;
    print7(n1);

}