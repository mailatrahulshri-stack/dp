#include <bits/stdc++.h>
using namespace std;

bool cmp(const string &a, const string &b) {
    return a + b > b + a;
}

int main() {
    vector<string> nums = {"10", "11", "9"};

    sort(nums.begin(), nums.end(), cmp);

    // Edge case: all zeros
    // if (nums[0] == "0") {
    //     cout << "Largest number: 0\n";
    //     return 0;
    // }

    string ans = "";
    for (auto &s : nums)
        ans += s;

    cout << " number: " << ans << endl;
    return 0;
}
