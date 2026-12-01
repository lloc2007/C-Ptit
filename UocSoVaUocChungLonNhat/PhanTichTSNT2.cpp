#include<iostream>

using namespace std ;

void tsnt( int n ){
    if(n%2==0){
        int dem = 0 ;
        while(n%2==0){
            dem++;
            n/=2;
        }
        cout << 2 << ' ' << dem << '\n' ;
    }
    
    for(int i = 3 ;i*i<=n;i+=2){
        int dem1=0;
        if(n%i==0){
            cout << i << ' ' ;
            while(n%i==0){
                dem1++;
                n/=i;
            }
            cout << dem1 << '\n' ;
        }
    }
    if(n>1) cout << n << ' ' << 1 ;
}
int main(){
    ios :: sync_with_stdio(false);
    cin.tie(nullptr);
    int t ; cin >> t ;
    
        int n ; cin >> n ;
        tsnt(n);
        cout << '\n' ;
    
}