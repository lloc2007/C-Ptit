#include<bits/stdc++.h>
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int n , m ; cin >> n >> m ;
        int a[n] ;
        for(int &x : a) cin >> x ;
        sort(a,a+n) ;
        if(binary_search(a,a+n,m)) cout << 1 << endl ;
        else cout << -1 << endl ;
    }
}