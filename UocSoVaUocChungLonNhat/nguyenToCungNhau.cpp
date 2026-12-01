#include<iostream>
#include<cmath>
using namespace std ;
bool nt( int x){
    if(x<2) return false ;
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0) return false ;
    }
    return true ;
}
bool euler( int x ){
    int res = x ;
    for(int i =2 ;i<=sqrt(x);i++){
        if(x%i==0){
            res = res - res/i;
            while(x%i==0){
                x/=i;
            }
        }
    }
    if(x>1) res = res - res/x;
    if(nt(res)) return true ;
    else return false ;
}

int main(){
    int t ; cin >> t ;
    while(t--){
        int x ; cin >> x ;
        cout << euler(x) << endl ;
    }
}
