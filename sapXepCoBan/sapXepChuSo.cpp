#include<bits/stdc++.h>
#define ll long long 
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
    set<int> se ;
    for( int i=0;i<n;i++){
        ll x ; cin >> x ;
        while(x){
            int r = x%10;
            se.insert(r);
            x/=10;
        }
    }
    for( int x : se) cout << x << ' ' ;
    cout << endl ;
    }
}