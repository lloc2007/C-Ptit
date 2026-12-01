#include<bits/stdc++.h>
using namespace std ;
int main(){
    int t ; cin >> t ;
    while(t--){int n , m ; cin >> n >> m ;
    set<int> se1 , se2 ;
    for(int i=0;i<n;i++){
        int x ; cin >> x ;
        se1.insert(x) ;
    }
    for(int i=0;i<m;i++){
        int x ; cin >> x ;
        se2.insert(x) ;
    }
    vector<int> hop , giao ;
    auto it=se1.begin() , it1=se2.begin() ;
    while(it!=se1.end()&&it1!=se2.end()){
        if(*it==*it1){
            giao.push_back(*it) ;
            hop.push_back(*it) ;
            it++ , it1++ ;
        }else if(*it<*it1){
            hop.push_back(*it) ;
            it++ ;
        }else{
            hop.push_back(*it1) ;
            it1++ ;
        }
    }
    while(it!=se1.end()){
        hop.push_back(*it) ;
        it++ ;
    }
    while(it1!=se2.end()){
        hop.push_back(*it1) ;
        it1++ ;
    }
    for( int x : hop) cout << x << ' ' ;
    cout << endl ;
    for( int x : giao) cout << x << ' ' ;
    cout << endl ;
    }
}