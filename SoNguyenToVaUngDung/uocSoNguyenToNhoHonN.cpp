#include<iostream>
#include<cmath>
using namespace std ;
const int a = (int)1e6;
bool nt[a+1];
void sang(){
    for(int i=0;i<=a;i++){
        nt[i]=true ;
    }
    nt[0]=nt[1]=false ;
    for(int i=2;i<=sqrt(a);i++){
        if(nt[i]==true){
            for(int j=i*i;j<=a;j+=i){
                nt[j]=false ;
            }
        }
    }
}
int main(){
    sang();
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        for(int i=1;i<=n;i++){
            if(nt[i]) cout << i << ' ' ;
        }
        cout << endl ;
    }
}