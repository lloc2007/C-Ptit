#include<iostream>
#include<math.h>
#include<iomanip>
#define ll long long 
using namespace std ;
int main(){
    short t ;
    cin >> t ;
    while(t--){
        ll n ;
        cin >> n ;
        if(n%100==86){
            cout << 1 << endl ;
        }else{
            cout << 0 << endl ;
        }
    }
}