#include<bits/stdc++.h>
using namespace std ;
int main(){
   int t ; cin >> t ;
   while(t--){
     int n ; cin >> n ;
    int a[n] ;
    for(int &x : a) cin >> x ;
    for(int i=0;i<n-1;i++){
        if(a[i]==a[i+1]){
            a[i]*=2;
            a[i+1]=0;
        }
    }
    int dem = 0 ;
    for(int i=0;i<n;i++){
        if(a[i]!=0){
            cout << a[i] << ' ' ;
        }else{
            dem++ ;
        }
    }
    for(int i=0;i<dem;i++){
        cout << 0 << ' ' ;
    }
    cout << endl ;
   }
}