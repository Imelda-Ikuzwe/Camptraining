#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k;
    cin >> n >> k;
    vector<long long> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    if (k == 1) {
        cout << 0 << "\n";
        return;
    }

    
    sort(nums.begin(), nums.end());

    
    vector<int> bit_count(62, 0);
    long long minn = LLONG_MAX;

    for (int i = 0; i < n; i++) {
       
        for (int b = 0; b < 62; b++) {
            if ((nums[i] >> b) & 1LL) {
                bit_count[b]++;
            }
        }

       
        if (i >= k) {
            for (int b = 0; b < 62; b++) {
                if ((nums[i - k] >> b) & 1LL) {
                    bit_count[b]--;
                }
            }
        }

       
        if (i >= k - 1) {
            long long current_or = 0;
            long long current_and = 0;
            for (int b = 0; b < 62; b++) {
                if (bit_count[b] > 0) current_or |= (1LL << b);
                if (bit_count[b] == k) current_and |= (1LL << b);
            }
            minn = min(minn, current_or - current_and);
        }
    }

    cout << minn << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
