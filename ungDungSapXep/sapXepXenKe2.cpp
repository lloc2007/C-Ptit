#include<bits/stdc++.h>
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        int a[n] ;
        for( int &x : a){
            cin >> x ;
        }
        sort(a,a+n) ;
        int i = 0 , j=n-1 ;
        while(i<=j){
            if(a[i]!=a[j]){
                cout << a[j] << ' ' << a[i] << ' ' ;
                j-- , i++ ;
            }else{
                cout << a[i] << ' ' ;
                i++;

            }
        }
        cout << endl ;
    }
}