#include<bits/stdc++.h>
using namespace std ;
#define ll long long 
bool check( ll a[] , int n ){
    for(int i=0;i<n;i++){
        int c=a[i] ;
        int l=0 , r=i-1 ;
        while(l<=r){
            int b=a[l] , d =a[r] ;
            if(b+d==c){
                return true ;
            } else if(b+d<c){
                l++;
            }else{
                r--;
            }
        }
    }
    return false ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        ll a[n] ;
        for(int i=0;i<n;i++) {
            cin >> a[i] ;
            a[i]=a[i]*a[i]*1ll ;
        }
        sort(a,a+n) ;
        if(check(a,n)) cout << "YES\n" ;
        else cout << "NO\n" ;
    }
}