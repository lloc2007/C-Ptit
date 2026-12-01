#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
bool sumK( ll n , ll k ){
    int sum = 0 ;
    for(ll i = 1 ; i<=n ; i++){
        sum+=i%k;
    }
    if(sum==k) return true ;
    else return false ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        ll n , k ;
        cin >> n >> k ;
        cout << sumK(n,k) << endl ;
    }
}