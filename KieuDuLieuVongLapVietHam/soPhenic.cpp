#include<iostream>
#include<cmath>
using namespace std ;
bool phenic( int n ){
    int dem = 0 ;
    for(int i=2 ;i<=sqrt(n);i++){
        if(n%i==0){
            dem++;
            n/=i;
            if(n%i==0) return false ;
            if(dem > 3 ) return false ;
        }
    }
    if(n>1) dem ++;
    if(dem==3) return true ;
    else return false ;

}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        cout << phenic(n) << endl ;
    }
}