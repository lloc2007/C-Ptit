#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
ll sum( ll n , ll k  ){
    ll sum = 0 ;
    for(ll i =1 ; i<=n ;i++){
        sum+=i%k ;
    }
    return sum ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        ll n , k ; cin >> n >> k ;
        cout << sum(n,k) << endl ;
    }
}