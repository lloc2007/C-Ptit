#include<iostream>
#include<cmath>
#include<algorithm>
#define ll long long 
using namespace std ;
const ll n = 1e6 ;
bool nt[n+1];
void sang(){
    for(int i = 1 ;i<=n;i++){
        nt[i]=true ;
    }
    nt[0]=nt[1]=false ;
    for(int i = 2 ; i<=sqrt(n);i++){
        if(nt[i]==true){
            for(int j =i*i;j<=n;j+=i){
                nt[j]=false ;
            }
        }
    }
}
int main(){
    sang();
    int t ; cin >> t ;
    while(t--){
        ll l , r ; cin >> l >> r ;
        ll dem = 0 ;
        if(l>r){
            swap(l,r);
        }
        for(int i=l ;i<=sqrt(r);i++){
            if(nt[i]){
                dem++ ; 
            }
        }
        cout << dem << endl ;
    }
}