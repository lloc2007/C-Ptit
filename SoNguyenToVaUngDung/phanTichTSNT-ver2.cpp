#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
const ll x = 1e7 ;
bool nt[x+1];
ll nt1[700000];
ll cnt = 0 ;
void sang(){
    for(int i=0;i<=x;i++){
        nt[i]=true ;
    }
    nt[0]=nt[1]=false ;
    for(int i=2;i<=sqrt(x);i++){
        if(nt[i]==true){
            for(int j=i*i;j<=x;j+=i){
                nt[j]=false;
            }
        }
    }
    for(int i = 2;i<=x;i++){
        if(nt[i]){
            nt1[cnt++]=i;
        }
    }

}
void tsnt( ll n ){
    for(int i = 0 ; i<cnt;i++){
        ll k = nt1[i];
        int dem = 0 ;
        if(n%k==0){
            while(n%k==0){
                dem++;
                n/=k;
            }
            cout << k << ' ' << dem << endl ;
        }
    }
    if(n>1){
        cout << n << ' ' << 1 << endl ;
    }
}
int main(){
    sang();
    int t ; cin >> t ;
    while(t--){
        ll n ; cin >> n ;
        tsnt(n);
    }
}