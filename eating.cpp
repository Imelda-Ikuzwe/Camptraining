#include<bits/stdc++.h>
using namespace std;

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){
      long long n,m;
      cin>>n>>m;

      long long x,y;
      cin>>x>>y;
      if(x==1 || y==1 ||x==n||y==m){
        cout<<"Alice"<<"\n";
      }
      else{
        long long ans=n*m-5;
        if(ans%2==1){
            cout<<"Alice"<<"\n";
        }
        else{
            cout<<"Bob"<<"\n";
        }
      }
    }
    return 0;
}