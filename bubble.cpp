#include <bits/stdc++.h>
using namespace std;

// Function to form the largest number
string largestNumber(vector<string> &nums) {
    int n = nums.size();

    // Simple bubble sort based on concatenation rule
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            // Compare which order forms bigger number
            string a = nums[j] + nums[j+1];
            string b = nums[j+1] + nums[j];
            if(a < b) { // swap if next should come first
                swap(nums[j], nums[j+1]);
            }
        }
    }

    // Concatenate all strings
    string result = "";
    for(int i = 0; i < n; i++)
        result += nums[i];

    // Remove leading zeros (if the number is like "0000")
    int idx = 0;
    while(idx < result.size() - 1 && result[idx] == '0') idx++;
    result = result.substr(idx);

    return result;
}

int main() {
    vector<string> nums = {"3","30","34","5","9"};
    cout << "Largest number: " << largestNumber(nums) << endl;
    return 0;
}
