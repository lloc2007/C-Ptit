#include<iostream>
#include<math.h>
#define ll long long 
using namespace std ;
int main(){
    int t ;
    cin >> t ;
    while(t--){
        ll n ;
        cin >> n ;
        ll m=n ;
        ll res = 0;
        while(n!=0){
            ll r=n%10;
            res=res*10+r;
            n/=10;
        }
        if(res==m){
            cout << "YES"  ;
        }else{
            cout << "NO"  ;
        }
        cout << endl ;
        
    }


}