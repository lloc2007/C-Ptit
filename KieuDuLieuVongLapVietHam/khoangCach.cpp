#include<iostream>
#include<math.h>
#include<iomanip>
#define ll long long 
using namespace std ;
int main(){
    int t ;
    cin >> t ;
    while(t--){
        double a , b, c , d ;
        cin >> a >> b >> c >> d ;
        cout << fixed << setprecision(4) << sqrt(pow(c-a,2)+pow(d-b,2)) << endl ;

    }
}