#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std ;
#define ll long long 
ll lcm(ll a,ll b){
    return a/__gcd(a,b)*b;
}
int main(){
    ll t ; cin >> t ;
    while(t--){
        ll n ; cin >> n ;
        ll k = 1  ;
        for(int i = 1 ;i<=n;i++){
             k=lcm(k,i) ;
        }
        cout << k << endl ;
    }
}
