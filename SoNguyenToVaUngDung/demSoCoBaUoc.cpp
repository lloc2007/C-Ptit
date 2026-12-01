#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
bool isPrime( ll n ){
    if(n<2) return false ;
    for(int i = 2 ; i*i<=n;i++){
        if(n%i==0) return false ;
    }
    return true ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        ll n ; cin >> n ;
        ll count = 0 ;
        for(ll i = 2 ; i<=sqrt(n) ; i++){
            if(isPrime(i)){
                count++;
            }
        }
        cout << count << endl ;
    }
}