#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; 
    cin >> t;
    while(t--){
        int n; 
        cin >> n;
        vector<long long> a(n);

        for(auto &x : a) cin >> x;

        sort(a.begin(), a.end());

        for(int i = 1; i < n; i ++){
            swap(a[i], a[i-1]);
        }

        for(auto x : a) cout << x << " ";
        cout << "\n";
    }
}