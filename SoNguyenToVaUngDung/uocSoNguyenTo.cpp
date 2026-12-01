#include<iostream>
#include<cmath>
using namespace std ;
#define ll long long 
void  uoc( ll n ){
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            cout << i << ' ' ;
            n/=i;
            while(n%i==0){
                cout << i << ' ';
                n/=i;
            }
        }
    }
    if(n>1) cout << n ;
    cout << endl ;
}
int main(){
   int t ; cin >> t ;
   while(t--){
    ll n ; cin >> n ;
    uoc(n);
   }
}