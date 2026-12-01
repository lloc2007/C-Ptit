#include<iostream>
#include<iomanip>
using namespace std ;
int main(){
    int t ;
    cin >> t ;
    while(t--){
        int n ;
        cin >> n ;
        int dem=0 ;
        if(n==101){
	for(int i=1;i<=15;i++){
		char cau;
		cin >> cau ;
		if(i==1&&cau=='A')dem++;
		if(i==2&&cau=='B') dem++;
		if(i==3&&cau=='B') dem++ ;
		if(i==4&&cau=='A') dem++ ;
		if(i==5&&cau=='D') dem++ ;
		if(i==6&&cau=='C') dem++ ;
		if(i==7&&cau=='C') dem++ ;
		if(i==8&&cau=='A') dem++ ;
		if(i==9&&cau=='B') dem++ ;
		if(i==10&&cau=='D') dem++ ;
		if(i==11&&cau=='C') dem++ ;
		if(i==12&&cau=='C') dem++ ;
		if(i==13&&cau=='A') dem++ ;
		if(i==14&&cau=='B') dem++ ;
		if(i==15&&cau=='D') dem++ ;
		
	}
	cout << fixed << setprecision(2) << dem*(2.0/3) << endl ; 
        }else{
            
	for(int i=1;i<=15;i++){
		char cau;
		cin >> cau ;
		if(i==1&&cau=='A')dem++;
		if(i==2&&cau=='C') dem++;
		if(i==3&&cau=='C') dem++ ;
		if(i==4&&cau=='A') dem++ ;
		if(i==5&&cau=='B') dem++ ;
		if(i==6&&cau=='C') dem++ ;
		if(i==7&&cau=='D') dem++ ;
		if(i==8&&cau=='D') dem++ ;
		if(i==9&&cau=='B') dem++ ;
		if(i==10&&cau=='B') dem++ ;
		if(i==11&&cau=='C') dem++ ;
		if(i==12&&cau=='D') dem++ ;
		if(i==13&&cau=='D') dem++ ;
		if(i==14&&cau=='B') dem++ ;
		if(i==15&&cau=='B') dem++ ;
		
	}
	cout << fixed << setprecision(2) << dem*(2.0/3) << endl ; 
        }
    }
}