#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
ll pt( ll b , ll p ){
    ll dem = 0 ;
    for(ll i = 1 ; i<=p-1 ;i++){
       if(i*i%p==1){
            if(i<=b){
                dem+=(b-i)/p+1;
            }
       } 
    }
    return dem ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        ll b , p ; cin >> b >> p ;
        cout << pt(b,p) << endl ;
    }
}