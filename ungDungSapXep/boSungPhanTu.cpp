#include<bits/stdc++.h>
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        int a[n] ;
        set<int> se ;
        for(int &x : a) {
            cin >> x ;
            se.insert(x) ;
        }
        int cnt = 0 ;
        int l = *min_element(a,a+n) ;
        int r = *max_element(a,a+n) ;
        for(int i=l;i<=r;i++){
            if(se.count(i)==0){
                cnt++ ;
            }
        }
        cout << cnt << endl ;
    }
}