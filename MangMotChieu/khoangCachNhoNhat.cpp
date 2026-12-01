#include<bits/stdc++.h>
#define ll long long 
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        int a[n] ;
        for( int &x : a ) cin >> x ;
        sort(a,a+n) ;
        int min_value = 1e9 ;
        for(int i=0;i<n;i++){
            int x=abs(a[i]-a[i+1]);
            if(x<min_value){
                min_value = x ;
            }
        }
        cout << min_value << endl ;
    }
}