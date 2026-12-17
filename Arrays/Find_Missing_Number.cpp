// Problem: Find the Missing Number
// Topic: Arrays
// Difficulty: Easy
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
  public:
    int missingNum(vector<int>& arr) {
        // code here
        long long n=arr.size();
        long long sum;
        sum = (n+2)*(n+1)/2;
        long long sum2=0;
        for(int i=0;i<n;i++){
            sum2+=arr[i];
        }
        return sum-sum2;
    }
};