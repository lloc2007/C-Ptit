#include<iostream>
#define ll long long 
using namespace std ;
ll uocgt(ll n , ll p){
    int x = 0 ;
    for(int i=p;i<=n;i*=p){
        x+=n/i;
    }
    return x ;

}
int main(){
    int t ; cin >> t ;
    while(t--){
        ll n , p ; cin >> n >> p ;
        cout << uocgt(n,p) << endl ;
    }
}