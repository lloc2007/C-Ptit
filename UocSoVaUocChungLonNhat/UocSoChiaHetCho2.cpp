#include<iostream>
#include<cmath>

using namespace std ;
int  uoc2( int  n ){
    int dem = 0 ;
    for(int i = 1 ; i<=sqrt(n);i++){
        if(n%i==0){
            if(i%2==0){
                dem++;
            }
            if(n/i!=i&&(n/i)%2==0){
                dem++;
            }
        }
    }
    return dem  ;

}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        cout << uoc2(n) <<endl ;
    }
}