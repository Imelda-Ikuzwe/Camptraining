#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        vector<long long> nums(n);
        for (int a = 0; a < n; a++) {
            cin >> nums[a];
        }

        long long ans = LLONG_MAX; 

    
        for (long long mask = 0; mask < (1LL << n); mask++) {
            
    
            if (__builtin_popcountll(mask) != k) continue;

            long long bior = 0;
            long long biand = ~0LL; 

        
            for (int a = 0; a < n; a++) {
                if (mask & (1LL << a)) {
                    bior |= nums[a];
                    biand &= nums[a];
                }
            }

            if (ans > (bior - biand)) {
                ans = bior - biand;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
