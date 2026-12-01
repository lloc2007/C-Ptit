#include<iostream>
#include<cmath>
using namespace std ;
int du( int n , int m  ){
    for(int i = 0 ; i<=m-1 ;i++){
        if(((n%m)*(i%m))%m==1) return i ;
    }
    return -1 ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n  , m ; cin >> n >> m ;
        cout << du(n,m) << endl ;
    }
}