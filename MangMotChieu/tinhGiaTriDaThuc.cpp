#include<bits/stdc++.h>
#define ll long long 
using namespace std ;
#define mod 1000000007 
ll dt( ll a[] , int n , int x){
    ll sum = 0 ;
   for(int i=0;i<n;i++){
    sum=(sum%mod*x + a[i]%mod)%mod ;
   }
   return sum%mod ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n , x ; cin >> n >> x ;
        ll a[n] ;
        for(ll &x : a) cin >> x ;
        cout << dt(a,n,x) << endl ;

    }
}