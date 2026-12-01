#include<bits/stdc++.h>
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){
        int n ; cin >> n ;
        set<int> se ;
        for(int i=0;i<n-1;i++){
            int x ; cin >> x ;
            se.insert(x) ;
        }
        for(int i=1;i<=n;i++){
            if(se.count(i)==0){
                cout << i << endl ;
                break ;
            }
        }

    }
}