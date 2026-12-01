#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
bool nt( ll n ){
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0) return false ;
    }
    return true ;
}
ll pow1(int a , int b ){
    int res = 1 ;
    while(b!=0){
        if(b%2==1){
            res*=a;
        }
        a*=a;
        b/=2;
    }
    return res ;
}
bool check(ll n){
    for(int i = 2 ; i<=31 ;i++) {
            if(nt(i)&&nt(pow1(2,i)-1)){
                if(pow1(2,i-1)*(pow1(2,i)-1)==n){
                    return true ;
                }
            }
        }
        return false ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        ll n ; cin >> n ;
        cout << check(n) << endl ;
        
    }
}