#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
ll Fibo( int  n ){
    if(n<=2) return 1 ;
    ll f1=1 , f2=1 ;
    ll fn ;
    for(int i=3;i<=n;i++){
         fn=f1+f2;
        f1=f2;
        f2=fn ;
    }
     return fn ;   
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        cout << Fibo(n) << endl ;
    }
}