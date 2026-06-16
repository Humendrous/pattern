#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
   ios::sync_with_stdio(0);
   cin.tie(0);
   cout.tie(0);
    int n;
    cin>>n;
    int cnt=3;
    for(int i = n; i >= 1; i--){
        for(int j = 0; j < i; j++){
            cout << (n - i + 3);
        }
        cout << '\n';
    }
}

