#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
bool Fibo( ll n ){
    if(n==0||n==1) return true ;
    ll f1 = 0 , f2 =1 ;
    ll fn ;
    for(int i = 3 ;i<=92;i++){
        fn=f1+f2;
        if(fn==n) return true ;
        f1=f2;
        f2=fn;
    }
    return false ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        ll n ; cin >> n ;
        if(Fibo(n)) cout << "YES" << endl ;
        else cout << "NO" << endl ;
    }
}