#include<iostream>
#include<cmath>
using namespace std ;
int ab( int m , int n , int a , int b ){
    int dem =0;
    for(int i=m;i<=n;i++){
        if(i%a==0||i%b==0) dem++ ;
    }
    return dem ;
}
int main(){
    int t ; cin >> t ;
    while(t--){
        int m , n, a , b ; cin >> m >> n >> a >> b ;
        cout << ab(m,n,a,b) << endl ;
    }
}