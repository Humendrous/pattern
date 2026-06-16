#include<bits/stdc++.h>
using namespace std;
using ll=long long;
void func(int i,int j,int row,int col){
    if(i>=j)cout<<"*";
    else cout<<" ";
}
void func2(int i,int j,int row,int col){
    if(i+j<=row-2)cout<<"*";
    else cout<<" ";
}
int main(){
   ios::sync_with_stdio(0);
   cin.tie(0);
   cout.tie(0);
    int n;
    cin>>n;
    int row=n,col=n;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            func(i,j,row,col);
        }
        cout<<'\n';
    }
    for(int i=0;i<row-1;i++){
        for(int j=0;j<col-1;j++){
            func2(i,j,row,col);
        }
        cout<<'\n';
    }
}