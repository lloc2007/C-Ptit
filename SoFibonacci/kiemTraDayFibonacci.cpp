#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
ll F[93] ;
void Fibo(){

    F[0]=0;
    F[1]=1;
    for(int i = 2 ; i<=92;i++){
        F[i]=F[i-1]+F[i-2];
    }
}
int main(){
    Fibo();
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        int a[n] ;
        for(int i = 0 ; i<n;i++) cin >> a[i] ;
        for(int i = 0 ;i<n;i++){
           for(int j = 0 ; j<93 ;j++){
            if(a[i]==F[j]){
                cout << a[i] << ' ' ;
                break ;
            }
           }
        }
        cout << endl ;
    }
}
