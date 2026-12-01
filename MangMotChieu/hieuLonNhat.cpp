#include<bits/stdc++.h>
using namespace std ;
int hieuMax( int a[] , int n){
    int max_value=-1e9;
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            if(a[i]-a[j]>max_value){
                max_value=a[i]-a[j];
            }
        }
    }
    if(max_value>0) return max_value ;
    else return -1 ; 
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        int a[n];
        for(int &x : a) cin >> x ;
        cout << hieuMax(a,n) << endl ;
    }
}