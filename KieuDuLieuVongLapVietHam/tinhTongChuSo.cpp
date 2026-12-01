#include<iostream>
using namespace std ;
int so(int n){
    
   while(n>9){
    int n1=0;
    while(n!=0){
        int r =n%10 ;
        n1+=r ;
        n/=10 ;

    }
    n=n1;
   }
   return n ;
}
int main(){
    int t ;
    cin >> t ;
    while(t--){
        int n ;
    cin >> n ;
    cout << so(n) << endl ;

    }
}