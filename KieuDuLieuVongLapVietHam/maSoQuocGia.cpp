#include<iostream>
using namespace std ;
#define ll long long 
ll so(ll n){
    ll res = 0 ;
    while(n!=0){
        ll r = n%10 ;
        res=res*10 + r ;
        n/=10 ;
    }
    return res ;
}
int main(){
    int t ;
    cin >> t ;
    while(t--){
        ll n ;
    cin >> n ;
    ll m = so(n) ;
    ll re = 0 ;
    while(m!=0){
        if(m%1000==480){
            m/=1000;
            continue ;
        }
        ll r = m%10 ;
        re=re*10+r ;
        m/=10;
    }
    cout << re << endl ;
    }
}