#include<iostream>
#include<cmath>
using namespace std ;
bool nt( int n ){
    if(n<2) return false ;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0) return false ;
    }
    return true ;
}
int digit( int n ){
    int sum = 0 ;
    while(n){
        int r = n%10 ;
        sum+= r ;
        n/=10;
    }
    return sum ;
}
int uoc( int n ){
    int sum = 0 ;
    for(int i = 2 ; i<=sqrt(n);i++){
        if(n%i==0){
            while(n%i==0){
                sum+=digit(i);
                n/=i;
            }
        }
    }
    if(n>1) sum+=digit(n);
    return sum ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        if(digit(n)==uoc(n)&&nt(n)==false){
            cout << "YES" << endl ;
        }else{
            cout << "NO" << endl ;
        }
    }
}