#include<bits/stdc++.h>
using namespace std;


bool hold(long long k, long long n, long long t,const vector<long long>&nums){

    priority_queue<long long,vector<long long>,greater<long long>>prior;
    for(int i=0;i<k;i++){
        prior.push(nums[i]);
    }
    for(int i=k;i<n;i++){
        long long done=prior.top();
        prior.pop();
        long long neww=done+nums[i];
        if(neww>t){
            return false;
        }
        else{
            prior.push(neww);
        }
    }
    return true;
}
int main(){

    freopen("cowdance.in", "r", stdin);
    freopen("cowdance.out", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n,t;
    cin>>n>>t;
    vector<long long>nums;
    for(int i=0;i<n;i++){
        long long x;
        cin>>x;
        nums.push_back(x);
    }
    long long lefty=1;
    long long righty=n;
    long long ans=n;
    while(lefty<=righty){
        long long mid=lefty+(righty-lefty)/2;
        if(hold(mid,n,t,nums)){
            ans=mid;
            righty=mid-1;
        }
        else{
            lefty=mid+1;
        }
    }
    cout<<ans<<"\n";
    return 0;
}