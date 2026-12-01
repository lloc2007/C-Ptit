#include<iostream>
#include<cmath>
using namespace std ;
bool nt(int n ){
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false ;

    }
    return true ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        for(int i=2;i<=n/2;i++){
            if(nt(i)&&nt(n-i)){
                cout << i << ' ' << n-i ;
                break ;
            } 
        }
        cout << endl ;
    }
}