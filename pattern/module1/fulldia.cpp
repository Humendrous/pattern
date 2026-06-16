#include<bits/stdc++.h>
using namespace std;
using ll=long long;
void func(int i,int j,int row,int col,int mid){
    if(i+j>=mid && i>=j-mid)cout<<"*";
    else cout<<" ";
}
void func2(int i,int j,int row,int col,int mid){
    if(i<=j && i+j<=col-1)cout<<"*";
    else cout<<" ";
}
int main(){
   ios::sync_with_stdio(0);
   cin.tie(0);
   cout.tie(0);
   int n;
   cin>>n;
   int row=n,col=2*n-1;
   int mid=col/2;
   for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            func(i,j,row,col,mid);
        }
        cout<<endl;
   }
   n--;
   row=n,col=2*n-1;
   mid=col/2;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            func2(i,j,row,col,mid);
        }
        cout<<'\n';
    }
}