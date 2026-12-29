#include<bits/stdc++.h>
using namespace std;

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>nums;
        for(int a=0;a<n;a++){
            int x;
            cin>>x;
            nums.push_back(x);
        }
        int countt=0;
        for(int i=n-1;i>0;i--){
         
        int need=nums[i];
        bool found=false;
        for(int j=i-1;j>=0;j--){
            if((nums[j]+nums[j])==need){
                found=true;
                break;
            }
            else{
            int lefty=0;
            int righty=j;
          
            while(lefty<=righty){
                int midd=lefty+(righty-lefty)/2;
                if(nums[midd]==need-nums[j]){
                    found=true;
                    break;
                }
                else if((nums[midd])>need-nums[j]){
                       righty=midd-1;
                    }
                    else{
                       lefty=midd+1;
                    }
            }
            if(found){
                break;
            }
        }}
        if(found){
            countt+=1;
        }
        }
        cout<<countt<<"\n";
    }
    return 0;
}