#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
const ll n = (int)1e6;
ll a[n+1];
void sang(){
    for(int i = 1 ; i<=n;i++){
        a[i]=i;
    }
    a[1]=1;
    for(int i = 2 ;i<=sqrt(n);i++){
        if(a[i]==i){
            for(int j=i*i;j<=n;j+=i){
                if(a[j]==j){
                    a[j]=i;
                }
            }
        }
    }
}
int main(){
    sang();
    int t ; cin >> t ;
    while(t--){
        ll x ; cin >> x ;
        for( int i = 1 ; i<=x;i++){
            cout << a[i] << ' ';
        }
        cout << "\n";
    }
}