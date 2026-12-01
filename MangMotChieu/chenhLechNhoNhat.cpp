#include<bits/stdc++.h>
using namespace std ;
#define ll long long 
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        ll a[n] ;
        for(ll &x : a) cin >> x ;
        int min_value= 1e9 ;
        sort(a,a+n);
        for(int i=0;i<n;i++){
            if(abs(a[i]-a[i+1])<min_value){
                min_value=abs(a[i]-a[i+1]);
            }
        }
        cout << min_value << endl ;
    }
}