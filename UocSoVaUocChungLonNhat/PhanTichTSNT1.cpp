#include<iostream>
#include<cmath>
using namespace std ;
void tsnt( int n ){
    for(int i=2;i<=sqrt(n);i++){
        int dem = 0 ;
        if(n%i==0){
            cout << i << ' ' ;
            while(n%i==0){
                dem++;
                n/=i;
            }
            cout << dem << ' ';
        }
    }
    if(n>1) cout << n << " " << 1 ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        tsnt(n);
        cout << endl ;
    }
}