#include<bits/stdc++.h>
using namespace std;

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin>>t;
    while(t--){
     long long n,k;
     cin>>n>>k;

     vector<long long>nums;
     for(int a=0;a<n;a++){
        long long x;
        cin>>x;
        nums.push_back(x);
     }

    long long bior=nums[0];
     long long biand=nums[0];
     for(int a=1;a<k;a++){
        bior=bior|nums[a];
        biand=biand&nums[a];
     }
     long long ans=bior-biand;
     long long righty=k;
     long long lefty=1;
     
     while(righty<n){
    long long bior=nums[lefty];
    long long biand=nums[lefty];
        for(int a=lefty+1;a<=righty;a++){
            bior=bior|nums[a];
            biand=biand&nums[a];
        }
        if(ans>(bior-biand)){
            ans=bior-biand;
        }
        lefty+=1;
        righty+=1;
     }
     cout<<ans<<"\n";
    }
    return 0;
}