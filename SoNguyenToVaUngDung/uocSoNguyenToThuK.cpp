#include<iostream>
#include<cmath>
using namespace std ;
int  uocK(int n , int k ){
    int dem =0 ;
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            while(n%i==0){
                dem++;
                n/=i;
                if(dem==k){
                   return i ;
                }
                
            }
        }
    }
    if(n>1){
        dem++;
        if(dem==k){
            return n ;
        }
    }
    return -1 ;

}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n , k ;
        cin >> n >> k;
        cout << uocK(n,k) << endl ;
    }
}