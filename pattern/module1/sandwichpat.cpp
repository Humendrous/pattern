#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
   ios::sync_with_stdio(0);
   cin.tie(0);
   cout.tie(0);
   int n;
    cin >> n;
    int rows = 2*n - 1;
    int mid = n - 1;
    for(int i = 0; i < rows; i++){
        int dist = abs(i - mid); // distance from middle row
        int spaces = mid - dist;
        int digit = n - dist;
        // print leading spaces
        for(int j = 0; j < spaces; j++) cout << ' ';
        // print digits
        for(int j = 0; j < 2*dist+1; j++) cout << digit;
        cout << '\n';
    }
    
}
