#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std ;
int a[(int)1e6 + 1];
int cnt = 0 ;
void gcd1( int b[] , int n , int m ){
    int dem = 0 ;
    for(int i = 1 ; i<=m ;i++){
        bool check = true ;
        for(int j = 0 ; j<n ;j++){
            if(__gcd(i,b[j])!=1){
                check=false ;
                break ;
            }
        }
        if(check==true){
            dem++;
            a[cnt++]=i;
        }
    }
    cout << dem << endl ;
    for(int i = 0 ; i<cnt ; i++){
        cout << a[i] << ' ';
    }
}
int main(){
    int n,m ; cin >> n >> m ;
    int b[100000];
    for(int i=0;i<n;i++) cin >> b[i];
    gcd1(b,n,m);
}