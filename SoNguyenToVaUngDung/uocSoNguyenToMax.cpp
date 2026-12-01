#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
int uocMax(ll n){
    int max1=2;
    for(int i = 2 ;i<=sqrt(n);i++){
        if(n%i==0){
            if(i>max1) max1=i;
            while(n%i==0){
                n/=i;
            }
        }
    }
    if(n>1) max1=n ;
    return max1 ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        ll n ; cin >> n ;
        cout << uocMax(n) << endl ;
    }
}