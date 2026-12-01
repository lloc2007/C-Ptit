#include<bits/stdc++.h>
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        int k ; cin >> k ;
        vector<int> a(n) , b ;
        for(int &x : a) cin >> x ;
        for(int i=k;i<n;i++){
            b.push_back(a[i]) ;
        }
        for(int i=0;i<=k-1;i++){
            b.push_back(a[i]);
        }
        for(int i=0;i<b.size();i++){
            cout << b[i] << ' ' ;
        }
        cout << endl ;
    }
}