#include <iostream>
#include <math.h>
#define ll long long
using namespace std;
bool check(ll n ){
    
    while(n>=10){
        ll l=n%10;
        ll r=(n/10)%10;
        if(abs(l-r)!=1){
            return false;
        }
        n/=10;
    }
    return true ;
}
int main(){
    int  t ;
    cin >> t ;
    while(t--){
        ll n ;
        cin >> n ;
        if(check(n)){
            cout << "YES" << endl ;
        }else{
            cout << "NO" << endl ;
        }
    }
}