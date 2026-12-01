#include<iostream>
#include<cmath>
#define ll long long 
using namespace std ;
bool nt(ll n ){
    if(n<2) return false ;
    for(ll i=2;i<=sqrt(n);i++){
        if(n%i==0) return false ;
    }
    return true ;
}
bool tg( ll n ){
    int r =  n%10;
    int l = (n/10)%10;
    n/=10;
    if(r>l){
        while(n>=10){
            int r1=n%10;
            int l1=(n/10)%10;
            if(l1>r1||l1==r1) return false ;
            n/=10;
        }
    }else if(r<l){
        while(n>=10){
            int r1=n%10;
            int l1=(n/10)%10;
            if(l1<r1||l1==r1) return false ;
            n/=10;
        }
    }
    if(l==r) return false ;
    return true ;

}
ll check( ll n ){
    ll dem = 0 ;
    if(n==2){
        for(ll i=10;i<=99;i++){
            if(tg(i)&&nt(i)){
                dem++;
            }
        }
    }else if(n==3){
        for(int i=123;i<=999;i++){
            if(tg(i)&&nt(i)){
                dem++;
            }
        }
    }else if(n==4){
        for(int i=1234;i<=9999;i++){
            if(tg(i)&&nt(i)){
                dem++;
            }
        }
    }else if(n==5){
        for(int i=12345;i<=99999;i++){
            if(tg(i)&&nt(i)){
                dem++;
            }
        }
    }else if(n==6){
        for(ll i=123456;i<=999999;i++){
            if(tg(i)&&nt(i)){
                dem++;
            }
        }
    }else if(n==7){
        for(ll i=1234567;i<=9999999;i++){
            if(tg(i)&&nt(i)){
                dem++;
            }
        }
    }else if(n==8){
        for(int i=12345678;i<=99999999;i++){
            if(tg(i)&&nt(i)){
                dem++;
            }
        }
    }else if(n==9){
        for(ll i=123456789;i<=999999999;i++){
            if(tg(i)&&nt(i)){
                dem++;
        }
    }
}
return dem ;
}
int main(){
    int t; cin >> t;
    while(t--){
        ll n ; cin >> n ;
        cout << check(n) << endl ;
    }
}