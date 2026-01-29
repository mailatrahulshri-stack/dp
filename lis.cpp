#include <bits/stdc++.h>
using namespace std;

int LIS(vector<int> &arr) {
    int n = arr.size();
    vector<int> dp(n, 1);
    int ans = 1;

    for(int i = 1; i < n; i++) {
        for(int j = 0; j < i; j++) {
            if(arr[i] > arr[j])
                dp[i] = max(dp[i], dp[j] + 1);
        }
        ans = max(ans, dp[i]);
    }

    return ans;
}

int main() {
    vector<int> arr = {10,9,2,5,3,7,101,18};
    cout << "Length of LIS: " << LIS(arr) << endl;
    return 0;
}
