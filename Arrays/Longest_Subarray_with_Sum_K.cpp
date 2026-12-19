// Problem: Longest Subarray with Sum K (Positives)
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n) average
// Space Complexity: O(n)


class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        int n=arr.size();
        unordered_map<long long, int> mp;

        long long sum = 0;
        int maxLen = 0;

        for(int i = 0; i < n; i++) {
            sum += arr[i];

            if(sum == k) {
                maxLen = i + 1;
            }

        long long rem = sum - k;

            if(mp.find(rem) != mp.end()) {
                int len = i - mp[rem];
                maxLen = max(maxLen, len);
            }

            if(mp.find(sum) == mp.end()) {
                mp[sum] = i;
            }
        }

        return maxLen;
    }
};