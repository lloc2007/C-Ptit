#include<bits/stdc++.h>
using namespace std ;
int dem[1000001];
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        int a[n] ;
        for(int &x : a ) cin >> x ;
        for(int i=0;i<n;i++) dem[a[i]]++;
        int sum=0;
        for(int i=0;i<n;i++){
            if(dem[a[i]]>1){
                sum+=dem[a[i]];
                dem[a[i]]=0;
            }
            dem[a[i]]=0;
        }
        cout << sum << endl ;
    }
}