#include<bits/stdc++.h>
using namespace std ;
int b[1000001] ;
int cnt = 0 ;
int main(){
    int t ; cin >> t ; 
    while(t--){
        int n ; cin >> n ;
        int a[n] ;
        for(int &x : a) cin >> x ;
        int max1= *max_element(a,a+n);
        sort(a,a+n);
        bool check1 = true;
        for(int i=1;i<=max1;i++){
            bool check = true ;
            for(int j=0;j<n;j++){
                if(i==a[j]){
                    check = false ;
                    break ;
                }
            }
            if(check) {
                cout << i ;
                check1=false ;
                break ;
            }
        }
        if(check1) cout << max1+1 ;
        cout << endl ; 
    }
}